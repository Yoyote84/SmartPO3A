# SmartPO3A — mise à jour Cardputer ADV

## Fonctions de cette version

- Prépare le partage du bus SPI entre la microSD du Cardputer ADV et le Cap LoRa-1262 : NSS LoRa (GPIO 5) et CS microSD (GPIO 12) sont explicitement laissés inactifs avant l'initialisation SD.
- Recherche jusqu'à 48 fichiers `.bin` sur la microSD, dans le dossier racine et jusqu'à trois niveaux de sous-dossiers.
- Affiche les fichiers trouvés comme raccourcis dans le carrousel d'accueil, après les applications installées.
- Sélectionner un raccourci ouvre la fiche d'installation du fichier SD. Après installation dans la mémoire flash interne, l'application apparaît comme application installée et son raccourci SD est masqué.
- Les fichiers de la SD ne sont pas exécutés directement depuis celle-ci : l'ESP32-S3 copie d'abord le firmware dans une partition d'application en flash.
- Aucune limite artificielle de deux applications n'est ajoutée. Le nombre réel dépend des 8 Mo de flash et des besoins en mémoire de chaque application.

## Obtenir le fichier compilé

Le workflow GitHub Actions **SmartPO3A Cardputer ADV** compile la cible `release`. Après une compilation réussie :

1. Ouvrir l'onglet **Actions** du dépôt.
2. Ouvrir l'exécution **SmartPO3A Cardputer ADV** terminée avec succès.
3. Télécharger l'artefact `SmartPO3A-CardputerADV-v1.1.1`.
4. L'archive contient le firmware applicatif et son fichier SHA-256.

## Mise à jour d'un SmartBoot déjà installé

Le fichier `*-app.bin` est une image d'application seule, pas une image complète de flash.

- Adresse de flash : `0x10000`.
- Ne pas l'écrire à `0x0`.
- Ne pas reflasher la table de partitions avec `--table`.
- Cette mise à jour suppose que le Cardputer utilise déjà l'installation SmartBoot avec la table de partitions fournie par le projet.

Exemple avec esptool :

```sh
esptool --chip esp32s3 --port PORT write-flash 0x10000 SmartPO3A-CardputerADV-v1.1.1-app.bin
```

Remplacer `PORT` par le port série réel du Cardputer. Garder une sauvegarde de la flash et des fichiers de la microSD avant toute opération.

## Récupération complète

L'artefact contient aussi `SmartPO3A-CardputerADV-v1.1.1-full.bin` : bootloader, table de partitions 8 Mo et application réunis. Le bootloader et l'application sont construits en DIO pour le Cardputer ADV.

Cette image fusionnée s'écrit à `0x0` :

```sh
esptool --chip esp32s3 --port PORT write-flash --flash-mode dio --flash-size 8MB 0x0 SmartPO3A-CardputerADV-v1.1.1-full.bin
```

Attention : cela remplace la base interne SmartPO3A et réinitialise les partitions d'applications internes. Les fichiers de la microSD restent intacts. Ne pas utiliser cette image pour une simple mise à jour.

## Validation

Le workflow vérifie que l'application est une image ESP32-S3 de 8 Mo en mode DIO, vérifie la taille de la partition factory, compile le bootloader personnalisé et génère l'image complète DIO. Le fonctionnement doit encore être confirmé sur un Cardputer ADV physique avec le Cap LoRa-1262 branché.

#pragma once
// Cle et IV AES-128 du protocole de l'ECU, obtenus par votre propre analyse
// (voir 05_Analyse_REA) de VOTRE extraction firmware, jamais a partager
// publiquement : ce ne sont pas des identifiants de site, mais un secret du
// constructeur commun a tous les ECU-C de cette version de firmware.
// Tant que ce fichier n'est pas complete, l'autotest de dechiffrement
// echoue (selfTestOk = false) et les fonctions qui en dependent restent
// desactivees, exactement comme WifiLocal.h avant Preparer_ESP32.cmd.
static const uint8_t PROFILE_KEY[] = "";
static const uint8_t PROFILE_IV[] = "";
static_assert(sizeof(PROFILE_KEY) > 1, "Renseigner VendorProfileLocal.h avec votre propre cle (voir 05_Analyse_REA)");

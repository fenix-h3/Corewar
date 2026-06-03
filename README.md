# Corewar

> Projet scolaire réalisé dans le cadre du Programme Grande École d'**Epitech La Réunion** (2026).

**Corewar** est un projet en deux parties : un **assembleur** qui traduit du code source en bytecode binaire, et une **machine virtuelle** qui exécute ce bytecode. Des programmes adversaires, appelés *champions*, s'affrontent dans une arène mémoire circulaire. Le dernier à avoir prouvé qu'il était encore en vie remporte la partie.

Le concept est tiré du jeu [Core War](https://en.wikipedia.org/wiki/Core_War), inventé en 1984. L'objectif pédagogique était de reconstruire l'intégralité du système from scratch en C, sans bibliothèque externe.

---

## Architecture du projet

### L'assembleur (`robot-factory` (binaire donné par l'établisement))

Prend en entrée un fichier `.s` (code source assembleur) et produit un fichier `.cor` (bytecode binaire) prêt à être chargé dans la VM.

## Utilisation

```bash
# Générer un .s
./robot-factory champion1.s
```

### La machine virtuelle (`vm`)

Charge et exécute les fichiers `.cor` de 1 à 4 joueurs simultanément dans une arène de **4096 octets** partagée.

- **Boucle fetch/decode/execute** : à chaque cycle, chaque processus lit l'opcode à son compteur de programme, décode le byte de codage pour identifier les types d'arguments (registre, direct, indirect), puis appelle la fonction correspondante via une table de pointeurs (`op_tab`)
- **13 instructions** implémentées : `live`, `ld`, `st`, `add`, `sub`, `and`, `or`, `xor`, `zjmp`, `fork`, `lld`, `lldi`, `lfork`, `print`
- **Système cycle-to-die** : si un processus ne prouve pas qu'il est vivant (`live`) dans un intervalle de cycles donné, il est éliminé. L'intervalle se réduit progressivement, forçant les champions à s'adapter
- **Flag carry** : mis à jour par certaines instructions, conditionne les sauts (`zjmp`)
- **IDX_MOD** : les adresses relatives sont calculées modulo une constante pour rester dans l'arène
- **fork / lfork** : un processus peut se dupliquer, permettant aux champions de coloniser la mémoire
- **-dump N** : affiche l'état complet de la mémoire et des registres de tous les processus au cycle N
- **-n / -a** : options pour assigner manuellement un numéro de joueur ou une adresse de chargement

---

## Ce que le projet démontre

- Maîtrise de la **manipulation binaire** : encodage big-endian, bitmasks, décalages de bits pour le décodage du coding byte
- Conception d'un **pipeline d'exécution** complet : fetch → decode → execute, similaire à un vrai processeur
- Gestion d'une **liste chaînée de processus** dynamiques (création via fork, suppression via cycle-to-die)
- Architecture modulaire en C avec **table de pointeurs de fonctions** pour le dispatch des opcodes
- Implémentation d'un **assembleur deux passes** avec résolution de labels
- Parsing et validation de fichiers binaires (vérification du magic number, de la taille du bytecode)
- Développement de **stratégies de combat** pour valider le comportement de la VM

---

## Technologies

| Composant | Détail |
|---|---|
| Langage | C (norme C99) |
| Bibliothèques | libc uniquement |
| Outils | `make`, `valgrind` (détection de fuites mémoire) |

---

## Utilisation

```bash
make

# Lancer un combat
./corewar champion1.cor champion2.cor

# Avec options
./corewar -n 1 champion1.cor -n 2 champion2.cor -dump 100
```

---

## Contexte académique

Ce projet est le projet de fin d'année de première année du Programme Grande École d'Epitech La Réunion, en groupes de 2. Il constitue l'aboutissement du module de programmation en C : manipulation mémoire avancée, architecture logicielle, algorithmie bas niveau, et conception de systèmes complets sans dépendance externe.
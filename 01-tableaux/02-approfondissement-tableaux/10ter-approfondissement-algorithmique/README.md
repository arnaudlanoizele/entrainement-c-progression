
# 10ter — Approfondissement algorithmique

## Niveau 1/8 — Tableaux, boucles et conditions

## Objectif

Découvrir et approfondir de nouvelles techniques algorithmiques
avant de reprendre les révisions aléatoires du chapitre 10bis.

## Programme pédagogique

| N° | Notion | Exemple d'application |
|---|---|---|
| 01 | Mémorisation des indices | Retrouver le début et la fin d'une suite |
| 02 | Affichage d'une portion de tableau | Afficher la plus longue suite croissante ou décroissante |
| 03 | Somme d'une suite | Trouver la suite croissante ayant la plus grande somme |
| 04 | Comparaison de plusieurs critères | Comparer les longueurs puis les sommes |
| 05 | Suites alternées | Afficher la plus longue alternance pair/impair |
| 06 | Fenêtre glissante (Sliding window) | Trouver trois éléments consécutifs ayant la plus grande somme |
| 07 | Recherche de sous-tableaux (Subarrays) | Trouver une portion de tableau dont la somme vaut 20 |
| 08 | Comptage des suites | Compter les suites croissantes de longueur supérieure ou égale à 3 |
| 09 | Optimisation algorithmique | Réduire le nombre de parcours d'un tableau |

## Suivi des acquis

- [ ] Mémorisation des indices
- [ ] Affichage d'une portion de tableau
- [ ] Somme d'une suite
- [ ] Comparaison de plusieurs critères
- [ ] Suites alternées
- [ ] Fenêtre glissante
- [ ] Recherche de sous-tableaux
- [ ] Comptage des suites
- [ ] Optimisation algorithmique

## Méthode d'apprentissage

1. Découverte et compréhension de la notion.
2. Analyse du fonctionnement du code.
3. Réalisation d'exercices guidés.
4. Réalisation de variantes en autonomie.
5. Validation des acquis.

## Exercices

### [exercice_01.c](exercice_01.c)

Write a C program that finds and displays the longest
contiguous strictly increasing sequence in an array.

Écrire un programme en C qui recherche et affiche
la plus longue suite contiguë strictement croissante.

If two sequences have the same length, prioritize
the first one encountered.

Array:

```c
int numbers[] = {4, 7, 9, 2, 5, 8, 12, 15, 3, 6, 6, 9, 11, 14, 1, 4, 7, 10, 13, 2};
```

Expected output:

```text
Longest increasing sequence: 2 5 8 12 15
Length: 5
```

---

## Progression

Le nombre d'exercices n'est pas fixé à l'avance.

La progression repose sur la compréhension et la maîtrise
des notions algorithmiques.

Une fois ce chapitre assimilé, les révisions aléatoires
du chapitre 10bis reprendront à partir de l'exercice 154.

***

- exercice_02.c: Find and display the longest strictly decreasing consecutive sequence in an array, and its length.
- int numbers[] = {18, 15, 12, 20, 17, 14, 9, 5, 16, 13, 13, 10, 7, 4, 25, 21, 18, 11, 6, 8};
- Longest decreasing sequence: 20 17 14 9 5
Length: 5

***

- exercice_03.c: Find and display the longest consecutive sequence of identical numbers in an array, and its length.
- int numbers[] = {4, 4, 7, 7, 7, 2, 5, 5, 5, 5, 8, 8, 3, 3, 3, 3, 9, 9, 1, 1};
- Longest constant sequence: 5 5 5 5
Length: 4

***

- exercice_04.c: Find and display the longest strictly increasing consecutive sequence of positive numbers in an array, and its length.
- int numbers[] = {-8, -5, -2, 0, 3, 6, 9, 12, -4, -1, 2, 5, 8, 11, 0, 4, 7, 7, 10, 15};
- Longest increasing positive sequence: 3 6 9 12
Length: 4

***

- 
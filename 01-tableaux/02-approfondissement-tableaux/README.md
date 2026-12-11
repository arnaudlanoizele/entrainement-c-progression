# Révisions C — Tableaux, boucles et conditions

## Niveau 1/8

115 exercices validés et 3 variantes, classés par notion algorithmique.

Chaque section contient les énoncés, les tableaux,
les résultats attendus et les liens vers les fichiers C.

---

<details>
<summary><strong>01 - Sommes et moyennes (1 fichier)</strong></summary>

### [revision_40.c](01-sommes-moyennes/revision_40.c)

Write a C program that counts how many values in an array are strictly greater than the average of all its elements.
- int numbers[] = {4, 8, 12, 16, 20, 6, 14, 10};
- Average: 11.25
Values above average: 4

---

</details>

<details>
<summary><strong>02 - Minimum et maximum (1 fichier)</strong></summary>

### [revision_08.c](02-minimum-maximum/revision_08.c)

Write a C program that finds the largest odd number divisible by 3 in an array.
- int numbers[] = {8, 15, 7, 21, 12, 9, 25, 33, 18, 11};
- Largest odd number divisible by 3: 33

---

</details>

<details>
<summary><strong>03 - Occurrences et doublons (13 fichiers)</strong></summary>

### [revision_02.c](03-occurrences-doublons/revision_02.c)

- Write a C program that counts the number of distinct values in an array.
- int numbers[] = {7, 3, 7, 12, 3, 9, 12, 5, 9, 5, 18};
- Distinct values: 6

---

### [revision_14.c](03-occurrences-doublons/revision_14.c)

Write a C program that counts how many distinct numbers appear exactly twice in an array.
- int numbers[] = {4, 8, 4, 12, 8, 16, 3, 3, 12, 12};
- Numbers appearing exactly twice: 3

---

### [revision_15.c](03-occurrences-doublons/revision_15.c)

Count how many distinct numbers appear exactly three times in an array.
- int numbers[] = {4, 8, 4, 12, 8, 4, 3, 3, 12, 12, 7, 7, 7, 7};
- Numbers appearing exactly three times: 2

---

### [revision_16.c](03-occurrences-doublons/revision_16.c)

Objective: Count how many distinct even numbers appear exactly twice in an array.
- int numbers[] = {4, 7, 4, 8, 7, 12, 8, 3, 3, 12, 6, 6, 6};
- Distinct even numbers appearing exactly twice: 3

---

### [revision_17.c](03-occurrences-doublons/revision_17.c)

Count how many distinct odd numbers appear at least twice in an array.
- int numbers[] = {5, 8, 5, 7, 8, 7, 7, 3, 12, 3, 9, 9, 9, 9};
- Distinct odd numbers appearing at least twice: 4

---

### [revision_17bis.c](03-occurrences-doublons/revision_17bis.c)

Variante de l'exercice 17.

---

### [revision_18.c](03-occurrences-doublons/revision_18.c)

Count how many distinct numbers greater than 10 appear at least twice in an array.
- int numbers[] = {4, 12, 8, 15, 12, 20, 15, 8, 25, 20, 20, 30, 30, 30};
- Distinct numbers greater than 10 appearing at least twice: 4

---

### [revision_19.c](03-occurrences-doublons/revision_19.c)

Count how many numbers appear exactly once in an array.
- int numbers[] = {4, 8, 4, 12, 7, 8, 15, 3, 12, 9, 3, 20};
- Numbers appearing exactly once: 4

---

### [revision_20.c](03-occurrences-doublons/revision_20.c)

Count how many distinct even numbers appear exactly twice in an array.
- int numbers[] = {4, 7, 12, 4, 8, 12, 15, 8, 20, 20, 20, 6, 6, 9};
- Distinct even numbers appearing exactly twice: 4

---

### [revision_21.c](03-occurrences-doublons/revision_21.c)

Count how many distinct odd numbers appear at least three times in an array.
- int numbers[] = {7, 3, 7, 12, 3, 9, 7, 5, 9, 5, 3, 9, 9, 11, 11, 11};
- Distinct odd numbers appearing at least three times: 4

---

### [revision_35.c](03-occurrences-doublons/revision_35.c)

Write a C program that counts the number of distinct values in an array.
- int numbers[] = {7, 3, 7, 12, 3, 9, 12, 5, 9, 5, 18};
- Distinct values: 6

---

### [revision_36.c](03-occurrences-doublons/revision_36.c)

Write a C program that counts how many distinct values appear exactly twice in an array.
- int numbers[] = {4, 8, 4, 12, 8, 16, 3, 3, 12, 12};
- Values appearing exactly twice: 3

---

### [revision_39.c](03-occurrences-doublons/revision_39.c)

Write a C program that counts how many distinct values appear exactly once in an array
- int numbers[] = {4, 8, 4, 12, 8, 16, 3, 3, 12, 7, 9, 9, 5};
- Unique values: 3

---

</details>

<details>
<summary><strong>04 - Classement par valeur (16 fichiers)</strong></summary>

### [revision_01.c](04-classement-par-valeur/revision_01.c)

- Write a C program that finds the second largest distinct number in an array.
- int numbers[] = {14, 32, 8, 45, 32, 21, 45, 17};
- Second largest: 32

---

### [revision_03.c](04-classement-par-valeur/revision_03.c)

- Write a C program that finds the second smallest distinct odd number in an array.
- int numbers[] = {18, 7, 3, 12, 11, 5, 3, 9, 14};
- Second smallest odd: 5

---

### [revision_04.c](04-classement-par-valeur/revision_04.c)

- Write a C program that finds the second largest distinct even number in an array.
- int numbers[] = {13, 8, 24, 7, 16, 24, 32, 5, 18, 32, 10};
- Second largest even: 24

---

### [revision_05.c](04-classement-par-valeur/revision_05.c)

Write a C program that finds the third smallest distinct number in an array.
- int numbers[] = {14, 7, 3, 9, 7, 2, 11, 3, 5, 2, 8};
- Third smallest distinct: 5

---

### [revision_06.c](04-classement-par-valeur/revision_06.c)

Write a C program that finds the third largest distinct even number in an array.
- int numbers[] = {15, 8, 24, 7, 16, 32, 24, 5, 18, 32, 10, 28};
- Third largest distinct even: 24

- 1.Initialiser le premier maximum pair.
- 2.Trouver un nouveau maximum.
- 3.Mettre à jour le deuxième maximum.
- 4.Mettre à jour le troisième maximum

---

### [revision_07.c](04-classement-par-valeur/revision_07.c)

Write a C program that finds the second smallest distinct even number in an array.
- int numbers[] = {18, 7, 12, 4, 18, 9, 6, 12, 4, 20};
- Second smallest distinct even: 6

---

### [revision_09.c](04-classement-par-valeur/revision_09.c)

Write a C program that finds the second largest distinct odd number in an array.
- int numbers[] = {13, 8, 25, 17, 25, 6, 31, 19, 31, 11, 22, 27};
- Second largest distinct odd: 27

---

### [revision_10.c](04-classement-par-valeur/revision_10.c)

Write a C program that finds the third smallest distinct odd number in an array.
- int numbers[] = {17, 8, 9, 25, 3, 12, 9, 15, 7, 3, 21, 11};
- Third smallest distinct odd: 9

---

### [revision_11.c](04-classement-par-valeur/revision_11.c)

Write a C program that finds the second largest distinct even number divisible by 3 in an array.
- int numbers[] = {18, 7, 24, 9, 12, 30, 24, 5, 36, 15, 30, 6};
- Second largest distinct even number divisible by 3: 30

---

### [revision_12.c](04-classement-par-valeur/revision_12.c)

Write a C program that finds the third largest distinct number divisible by 5 in an array.
- int numbers[] = {15, 8, 25, 40, 12, 25, 35, 7, 50, 40, 20, 45};
- Third largest distinct multiple of 5: 40

---

### [revision_31.c](04-classement-par-valeur/revision_31.c)

Write a C program that finds the third smallest distinct number in an array.
- int numbers[] = {17, 8, 3, 12, 5, 8, 3, 21, 7, 5, 14};
- Third smallest distinct: 7

---

### [revision_32.c](04-classement-par-valeur/revision_32.c)

Write a C program that finds the second smallest distinct even number in an array.
- int numbers[] = {18, 7, 12, 4, 18, 9, 6, 12, 4, 20, -8, -2, -8};
- Second smallest distinct even: -2

---

### [revision_33.c](04-classement-par-valeur/revision_33.c)

Write a C program that finds the third smallest distinct odd number in an array.
- int numbers[] = {17, 8, 9, 25, 3, 12, 9, 15, 7, 3, 21, 11, -5, -9, -3};
- Third smallest distinct odd: -3

---

### [revision_34.c](04-classement-par-valeur/revision_34.c)

Write a C program that finds the third largest distinct even number in an array.
- int numbers[] = {12, 8, 24, 16, 24, 6, 18, 8, 30, 14, 30, -4, -10, 22, 18};
- Third largest distinct even: 22

---

### [revision_51.c](04-classement-par-valeur/revision_51.c)

Write a C program that finds the second smallest distinct even number in an array.
- int numbers[] = {18, 7, 12, 4, 18, 9, 6, 12, 4, 20};
- Second smallest distinct even number: 6

---

### [revision_52.c](04-classement-par-valeur/revision_52.c)

Write a C program that finds the third largest distinct odd number in an array.
- int numbers[] = {17, 8, 25, 11, 33, 25, 7, 41, 19, 33, 5, 29, 41, 13};
- Third largest distinct odd number: 29

---

</details>

<details>
<summary><strong>05 - Classement avec occurrences (16 fichiers)</strong></summary>

### [revision_13.c](05-classement-avec-occurrences/revision_13.c)

Write a C program that finds the smallest distinct number that appears exactly twice in an array.
- int numbers[] = {8, 4, 12, 8, 6, 4, 15, 6, 12, 12, 3, 3};
- Smallest number occurring exactly twice: 3

---

### [revision_22.c](05-classement-avec-occurrences/revision_22.c)

Find the smallest distinct number that appears exactly twice in an array.
- int numbers[] = {8, 4, 12, 8, 6, 4, 15, 6, 12, 12, 3, 3};
- Smallest number appearing exactly twice: 3

---

### [revision_23.c](05-classement-avec-occurrences/revision_23.c)

Find the second largest distinct number that appears exactly twice in an array.
- int numbers[] = {12, 8, 20, 12, 5, 8, 30, 20, 15, 30, 7, 15, 25, 25, 40};
- Second largest number appearing exactly twice: 25

---

### [revision_24.c](05-classement-avec-occurrences/revision_24.c)

Find the third smallest distinct number that appears exactly twice in an array.
- int numbers[] = {12, 5, 8, 12, 3, 5, 15, 8, 7, 3, 20, 7, 15, 20, 4, 4, 25};
- Third smallest number appearing exactly twice: 5

---

### [revision_25.c](05-classement-avec-occurrences/revision_25.c)

Find the second largest distinct odd number that appears at least twice in an array.
- int numbers[] = {15, 8, 21, 15, 7, 21, 33, 9, 33, 7, 25, 9, 25, 41, 12, 18, 41, 35, 11, 35, 50};
- Second largest odd number appearing at least twice: 35

---

### [revision_26.c](05-classement-avec-occurrences/revision_26.c)

Find the third largest distinct even number that appears exactly twice in an array.
- int numbers[] = {18, 7, 24, 12, 18, 30, 24, 6, 12, 36, 30, 8, 36, 20, 20, 14, 14, 42};
- Third largest even number appearing exactly twice: 24

---

### [revision_53.c](05-classement-avec-occurrences/revision_53.c)

Write a C program that finds the smallest distinct number appearing exactly twice in an array.
- int numbers[] = {8, 4, 12, 8, 6, 4, 15, 6, 12, 12, 3, 3};
- Smallest number appearing exactly twice: 3

---

### [revision_69.c](05-classement-avec-occurrences/revision_69.c)

Write a C program that finds the third largest distinct number appearing exactly twice in an array.
- Exclude zero.
- If there are fewer than three distinct numbers appearing exactly twice, display an appropriate message.
- int numbers[] = {12, -5, 8, 12, 20, -5, 8, 15, 20, 30, 15, 30, 30, -10, -10, 25, 0, 0};
- Third largest number appearing exactly twice: 12
Occurrences: 2

---

### [revision_70.c](05-classement-avec-occurrences/revision_70.c)

Write a C program that finds the third smallest distinct number appearing exactly three times in an array.
- Only consider even numbers.
- Exclude zero.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {12, -8, 4, 12, -4, -8, 6, 4, -4, 12, -8, 4, -4, 6, 6, -10, -10, 7, 7, 7, 0, 0, 0};
- Third smallest even number appearing exactly three times: 4
Occurrences: 3

---

### [revision_71.c](05-classement-avec-occurrences/revision_71.c)

Write a C program that finds the third largest distinct number appearing at least twice in an array.
- Only consider negative odd numbers.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {-7, -3, -9, -7, -5, -3, -11, -5, -9, -7, -11, -1, -4, -4, 3, 3, 0, 0};
- Third largest negative odd number appearing at least twice: -7
Occurrences: 3

---

### [revision_73.c](05-classement-avec-occurrences/revision_73.c)

Write a C program that finds the third smallest distinct number appearing at least twice in an array.
- Only consider multiples of 3.
- Exclude zero.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {9, -6, 12, -3, 9, -12, -6, -3, 12, -12, -3, 6, 6, 15, -15, 8, 8, 0, 0, 0};
- Third smallest multiple of 3 appearing at least twice: -3
Occurrences: 3

---

### [revision_75.c](05-classement-avec-occurrences/revision_75.c)

Write a C program that finds the third largest distinct number appearing at most three times in an array.
- Only consider multiples of 5.
- Exclude zero.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {25, -10, 15, 30, 25, 10, -5, 30, 20, 15, 30, 25, 30, -10, 10, 35, 5, 5, 7, 7, 0, 0};
- Third largest multiple of 5 appearing at most three times: 20
Occurrences: 1

---

### [revision_77.c](05-classement-avec-occurrences/revision_77.c)

Write a C program that finds the third smallest distinct number appearing at most twice in an array.
- Only consider multiples of 4.
Exclude zero.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {12, -8, 4, -16, 12, -4, -8, 20, -12, 4, -16, -4, -16, 8, -20, 8, 6, 6, 0, 0};
- Third smallest multiple of 4 appearing at most twice: -8
Occurrences: 2

---

### [revision_79.c](05-classement-avec-occurrences/revision_79.c)

Write a C program that finds the third largest distinct negative number in an array.
- Only consider multiples of 3 appearing at least twice and at most three times.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {-12, -3, -9, -6, -15, -12, -3, -9, -6, -18, -3, -9, -6, -6, -15, -21, -18, -4, -4, 9, 9, 0, 0};
- Third largest negative multiple of 3: -12
Occurrences: 2

---

### [revision_81.c](05-classement-avec-occurrences/revision_81.c)

Write a C program that finds the third smallest distinct positive number in an array.
- Only consider multiples of 5 appearing at least twice and at most three times.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {25, 10, 5, 20, 15, 25, 10, 5, 20, 15, 5, 30, 5, 20, 35, 30, -5, -5, 8, 8, 0, 0};
- Third smallest positive multiple of 5: 20
Occurrences: 3

---

### [revision_84.c](05-classement-avec-occurrences/revision_84.c)

Write a C program that finds the third largest distinct negative even number in an array.
- Only consider numbers appearing at least three times and at most five times.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
-int numbers[] = {-4, -8, -12, -6, -2, -4, -8, -12, -6, -2, -4, -8, -12, -6, -2, -2, -2, -2, -8, -12, -10, -10, -14, -14, -14, -3, -3, -3, 4, 4, 4, 0, 0, 0};
- Third largest negative even number: -8
Occurrences: 4

---

</details>

<details>
<summary><strong>06 - Classement par fréquence (30 fichiers)</strong></summary>

### [revision_27.c](06-classement-par-frequence/revision_27.c)

Find the most frequent distinct even number in an array. If several even numbers have the same highest frequency, return the smallest one.
- int numbers[] = {8, 12, 4, 8, 6, 12, 4, 8, 12, 6, 4, 10, 10, 7, 9, 15};
- Most frequent even number: 4
Occurrences: 3

---

### [revision_28.c](06-classement-par-frequence/revision_28.c)

Find the least frequent distinct even number in an array. If several even numbers have the same lowest frequency, return the largest one.
- int numbers[] = {8, 12, 4, 8, 6, 12, 4, 8, 12, 6, 4, 10, 10, 7, 9, 15, 14};
-

---

### [revision_29.c](06-classement-par-frequence/revision_29.c)

Find the most frequent distinct odd number in an array. If several odd numbers have the same highest frequency, return the largest one.
- int numbers[] = {7, 3, 9, 7, 5, 3, 9, 7, 3, 9, 11, 5, 11, 13, 13, 13, 8, 12};

---

### [revision_30.c](06-classement-par-frequence/revision_30.c)

Find the second most frequent distinct even number in an array. If several even numbers have the same frequency, rank them from smallest to largest.
- int numbers[] = {8, 12, 4, 8, 6, 12, 4, 8, 12, 6, 4, 10, 10, 14, 14, 14, 7, 9};

---

### [revision_30bis.c](06-classement-par-frequence/revision_30bis.c)

Variante de l'exercice 30.

---

### [revision_37.c](06-classement-par-frequence/revision_37.c)

Write a C program that finds the most frequent value in an array.
- int numbers[] = {4, 8, 4, 12, 8, 16, 4, 3, 12, 4, 8, 8, 8};
- Most frequent value: 8
Occurrences: 5

---

### [revision_38.c](06-classement-par-frequence/revision_38.c)

Write a C program that finds the least frequent value in an array.
- int numbers[] = {4, 8, 4, 12, 8, 16, 4, 3, 12, 4, 8, 8, 8};
- Least frequent value: 16
Occurrences: 1

---

### [revision_54.c](06-classement-par-frequence/revision_54.c)

Write a C program that finds the second most frequent distinct even number in an array.
If two numbers have the same frequency, the smallest number takes priority.
- int numbers[] = {8, 12, 4, 8, 6, 12, 4, 8, 12, 6, 4, 10, 10, 14, 14, 14, 7, 9};
- Second most frequent distinct even number: 8

---

### [revision_55.c](06-classement-par-frequence/revision_55.c)

- Write a C program that finds the third most frequent distinct even number in an array.
- If two numbers have the same frequency, the smallest number takes priority.
- If there are fewer than three distinct even numbers, display an appropriate message.
- int numbers[] = {8, 4, 12, 8, 6, 4, 12, 8, 4, 12, 8, 6, 10, 7, 9};
- Third most frequent even number: 12
Occurrences: 3

---

### [revision_56.c](06-classement-par-frequence/revision_56.c)

Write a C program that finds the second least frequent distinct odd number in an array.
- If two numbers have the same frequency, the largest number takes priority.
- If there are fewer than two distinct odd numbers, display an appropriate message.
- int numbers[] = {7, 3, 9, 7, 5, 3, 9, 7, 11, 5, 13, 15, 8, 12};
- Second least frequent odd number: 13
Occurrences: 1

---

### [revision_57.c](06-classement-par-frequence/revision_57.c)

Write a C program that finds the third least frequent distinct even number in an array.
- If two numbers have the same frequency, the largest number takes priority.
- If there are fewer than three distinct even numbers, display an appropriate message.
- int numbers[] = {8, 4, 12, 8, 6, 4, 12, 8, 16, 6, 10, 14, 7, 9, -4, -8};
- Third least frequent even number: 10
Occurrences: 1

---

### [revision_58.c](06-classement-par-frequence/revision_58.c)

Write a C program that finds the second most frequent distinct negative number in an array.
- If two numbers have the same frequency, the smallest number takes priority.
- If there are fewer than two distinct negative numbers, display an appropriate message.
- int numbers[] = {-4, -8, 12, -4, -3, -8, -6, -4, -3, -8, -6, -3, -4, 0, 7};
- Second most frequent negative number: -8
Occurrences: 3

---

### [revision_59.c](06-classement-par-frequence/revision_59.c)

Write a C program that finds the third most frequent distinct positive number in an array.
- If two numbers have the same frequency, the largest number takes priority.
- If there are fewer than three distinct positive numbers, display an appropriate message.
- int numbers[] = {4, 8, -3, 12, 4, 8, 6, 12, 4, 8, 12, 6, 15, 0, -8, 4, 15, 15};
- Third most frequent positive number: 12
Occurrences: 3

---

### [revision_60.c](06-classement-par-frequence/revision_60.c)

Write a C program that finds the third least frequent distinct multiple of 3 in an array.
- If two numbers have the same frequency, the smallest number takes priority.
- If there are fewer than three distinct multiples of 3, display an appropriate message.
- int numbers[] = {9, -6, 12, 9, 3, -6, 15, 12, 9, 3, -9, 18, 15, 0, 7, -4, 12, 21};
- Third least frequent multiple of 3: 18
Occurrences: 1

---

### [revision_61.c](06-classement-par-frequence/revision_61.c)

Write a C program that finds the second least frequent distinct multiple of 5 in an array.
- If two numbers have the same frequency, the largest number takes priority.
- If there are fewer than two distinct multiples of 5, display an appropriate message.
- int numbers[] = {10, -5, 15, 10, 20, -5, 15, 10, 25, -10, 0, 7, 20, 12, -15};
- Second least frequent multiple of 5: 0
Occurrences: 1

---

### [revision_62.c](06-classement-par-frequence/revision_62.c)

Write a C program that finds the third most frequent distinct even negative number in an array.
- If two numbers have the same frequency, the smallest number takes priority.
- If there are fewer than three distinct even negative numbers, display an appropriate message.
- int numbers[] = {-4, -8, -3, -12, -4, -8, -6, -12, -4, -8, -12, -6, -10, -4, -10, 0, 8, -5};
- Third most frequent even negative number: -8
Occurrences: 3

---

### [revision_63.c](06-classement-par-frequence/revision_63.c)

Write a C program that finds the third least frequent distinct odd positive number in an array.
- If two numbers have the same frequency, the largest number takes priority.
- If there are fewer than three distinct odd positive numbers, display an appropriate message.
- int numbers[] = {7, 3, 9, 7, 5, 3, 9, 7, 11, 5, 13, 15, 17, -3, -9, 8, 12, 0};
- Third least frequent odd positive number: 13
Occurrences: 1

---

### [revision_64.c](06-classement-par-frequence/revision_64.c)

Write a C program that finds the third most frequent distinct even negative number in an array.
- If two numbers have the same frequency, the smallest number takes priority.
- If there are fewer than three distinct even negative numbers, display an appropriate message.
- int numbers[] = {-4, -8, -6, -4, -12, -8, -6, -4,-12, -8, -10, -12, -14, -6, -3,-5, 8, 12, 0};
- Third most frequent even negative number: -6
Occurrences: 3

---

### [revision_65.c](06-classement-par-frequence/revision_65.c)

Write a C program that finds the third least frequent distinct even positive number in an array.
- If two numbers have the same frequency, the smallest number takes priority.
- If there are fewer than three distinct even positive numbers, display an appropriate message.
- int numbers[] = {8, 4, 12, 8, 6, 4, 12, 8, 10, 6, 14, 16, 18, 20, -2, -4, 7, 9, 0};
- Third least frequent even positive number: 16
Occurrences: 1

---

### [revision_66.c](06-classement-par-frequence/revision_66.c)

Write a C program that finds the third most frequent distinct odd negative number in an array.
- If two numbers have the same frequency, the largest number takes priority.
- If there are fewer than three distinct odd negative numbers, display an appropriate message.
- int numbers[] = {-7, -3, -9, -7, -5, -3, -9, -7, -5, -11, -3, -9, -5, -13, -15, 7, 9, -8, 0};
- Third most frequent odd negative number: -7
Occurrences: 3

---

### [revision_67.c](06-classement-par-frequence/revision_67.c)

Write a C program that finds the third least frequent distinct number divisible by 3 in an array.
- If two numbers have the same frequency, the largest number takes priority.
Exclude zero.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {9, -6, 12, 9, -3, 12, -6, 9, 15, -3, 18, -9, 21, -12, 6, 6, 8, -4, 0};
- Third least frequent multiple of 3: 15
Occurrences: 1

---

### [revision_68.c](06-classement-par-frequence/revision_68.c)

Write a C program that finds the third most frequent distinct number divisible by 5 in an array.
- If two numbers have the same frequency, the smallest number takes priority.
- Exclude zero.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {10, -5, 15, 10, -10, -5, 15, 10, -10, -5, 15, -10, 20, 20, -15, 25, 7, -3, 0};
- Third most frequent multiple of 5: 10
Occurrences: 3

---

### [revision_72.c](06-classement-par-frequence/revision_72.c)

Write a C program that finds the third most frequent distinct even number in an array.
- Only consider numbers appearing at least twice.
- Exclude zero.
- If two numbers have the same frequency, prioritize the smallest number.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {8, -4, 12, 8, -6, 12, -4, 8, 6, -6, 12, -4, 8, -6, 6, 12, -4, 10, 10, 0, 0, 0, 0, 0, 7, 7, 7};
- Third most frequent even number: 12
- Occurrences: 4

---

### [revision_74.c](06-classement-par-frequence/revision_74.c)

Write a C program that finds the third least frequent distinct odd number in an array.
- Only consider numbers appearing at least twice.
- If two numbers have the same frequency, prioritize the largest number.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {7, -3, 9, 5, 7, -3, 9, -5, 5, 7, -5, 9, 5, 7, 11, 11, -9, 4, 4, 0, 0};
- Third least frequent odd number: -5
Occurrences: 2

---

### [revision_76.c](06-classement-par-frequence/revision_76.c)

Write a C program that finds the third most frequent distinct negative number in an array.
- Only consider numbers appearing at most three times.
- If two numbers have the same frequency, prioritize the largest number.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {-8, -3, -12, -5, -8, -3, -12, -5, -8, -3, -12, -5, -12, -2, -2, -10, -10, -7, 6, 6, 6, 0, 0};
- Third most frequent negative number: -8
Occurrences: 3

---

### [revision_78.c](06-classement-par-frequence/revision_78.c)

Write a C program that finds the third least frequent distinct even number in an array.
- Only consider numbers appearing at most three times.
- Exclude zero.
- If two numbers have the same frequency, prioritize the smallest number.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {8, -4, 12, -8, 8, -4, 6, 12, -8, 8, -4, 12, 14, -10, 6, 8, 10, 10, 5, 5, 0};
- Third least frequent even number: -8
Occurrences: 2

---

### [revision_80.c](06-classement-par-frequence/revision_80.c)

Write a C program that finds the third most frequent distinct odd number in an array.
- Only consider numbers appearing at least twice and at most four times.
- If two numbers have the same frequency, prioritize the smallest number.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {7, -3, 9, -5, 7, -3, 9, -5, 7, -3, 9, -5, 7, -3, 11, 11, 11, 11, 11, -9, -9, 13, 4, 4, 4, 4, 0, 0};
- Third most frequent odd number: -5
Occurrences: 3

---

### [revision_82.c](06-classement-par-frequence/revision_82.c)

Write a C program that finds the third least frequent distinct negative number in an array.
- Only consider multiples of 4 appearing at least twice and at most four times.
- If two numbers have the same frequency, prioritize the largest number.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message.
- int numbers[] = {-8, -12, -4, -16, -20, -8, -12, -4, -16, -20, -8, -12, -20, -24, -20, -20, -28, -28, -6, -6, 4, 4, 0, 0};
- Third least frequent negative multiple of 4: -28
Occurrences: 2

---

### [revision_83.c](06-classement-par-frequence/revision_83.c)

Write a C program that finds the third most frequent distinct positive number in an array.
- Only consider multiples of 3 appearing at least twice and at most four times.
- If two numbers have the same frequency, prioritize the smallest number.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message
- int numbers[] = {12, 6, 9, 3, 15, 12, 6, 9, 3, 15, 12, 6, 9, 3, 15, 12, 6, 15, 15, 18, 18, 21, -3, -3, 8, 8, 0, 0};
- Third most frequent positive multiple of 3: 3
Occurrences: 3

---

### [revision_85.c](06-classement-par-frequence/revision_85.c)

Write a C program that finds the third least frequent distinct odd number in an array.
- Only consider multiples of 5 appearing at least twice and at most five times.
- If two numbers have the same frequency, prioritize the largest number.
- Display the number and its number of occurrences.
- If there are fewer than three eligible distinct numbers, display an appropriate message
- int numbers[] = {15, -5, 25, -15, 5, 15, -5, 25, -15, 5, 15, -5, 5, 15, 5, 5, 5, -25, -25, -25, -25, 35, 10, 10, -10, -10, 7, 7, 0, 0};
- Third least frequent odd multiple of 5: -5
Occurrences: 3

---

</details>

<details>
<summary><strong>07 - Suites consécutives (11 fichiers)</strong></summary>

### [revision_41.c](07-suites-consecutives/revision_41.c)

Write a C program that finds the length of the longest consecutive increasing sequence in an array.
- int numbers[] = {4, 7, 9, 3, 5, 8, 12, 2, 6, 10, 15, 18, 1};
- Longest increasing sequence: 5

---

### [revision_42.c](07-suites-consecutives/revision_42.c)

Write a C program that finds the length of the longest consecutive decreasing sequence in an array.
- int numbers[] = {20, 15, 10, 3, 18, 14, 9, 5, 2, 25, 20, 12, 7, 1, 30};
- Longest decreasing sequence: 5

---

### [revision_43.c](07-suites-consecutives/revision_43.c)

Write a C program that finds the length of the longest sequence of consecutive even numbers in an array
- int numbers[] = {3, 4, 8, 12, 7, 6, 10, 14, 18, 5, 2, 4, 6, 8, 10, 3};
- Longest consecutive even sequence: 5

---

### [revision_44.c](07-suites-consecutives/revision_44.c)

Write a C program that finds the length of the longest sequence of consecutive odd numbers in an array.
- int numbers[] = {2, 7, 9, 11, 4, 3, 5, 7, 9, 13, 6, 15, 17, 19, 8, 1};
- Longest consecutive odd sequence: 5

---

### [revision_46.c](07-suites-consecutives/revision_46.c)

Write a C program that finds the length of the longest sequence of consecutive positive numbers in an array.
- int numbers[] = {3, -2, 5, 8, 12, -4, 7, 9, 15, 6, 11, -3, 4, 8, -1};
- Longest consecutive positive sequence: 5

---

### [revision_47.c](07-suites-consecutives/revision_47.c)

Write a C program that finds the length of the longest sequence of consecutive negative numbers in an array.
- int numbers[] = {4, -3, -7, -2, 5, -8, -1, -6, -9, -4, 3, -5, -2, 7, -1};
- Longest consecutive negative sequence: 5

---

### [revision_48.c](07-suites-consecutives/revision_48.c)

Write a C program that finds the length of the longest sequence of consecutive non-zero numbers in an array.
- int numbers[] = {3, 5, 0, -2, 7, 9, 0, 4, -6, 8, 12, -3, 0, 5, 7, 0};
- Longest consecutive non-zero sequence: 5

---

### [revision_49.c](07-suites-consecutives/revision_49.c)

Write a C program that finds the length of the longest sequence of consecutive zeros in an array.
- int numbers[] = {3, 0, 0, 5, 0, 0, 0, 7, 0, 0, 0, 0, 0, 4, 0, 0, 8};
- Longest consecutive zero sequence: 5

---

### [revision_50.c](07-suites-consecutives/revision_50.c)

Write a C program that finds the length of the longest sequence of consecutive elements that are both even and strictly increasing in an array.
- int numbers[] = {3, 2, 4, 6, 8, 5, 10, 12, 14, 8, 16, 18, 20, 22, 24, 7};
- Longest increasing even sequence: 6

---

### [revision_86.c](07-suites-consecutives/revision_86.c)

Write a C program that finds the longest contiguous strictly increasing sequence in an array.
- Display the length of this sequence, its first number and its last number.
- If two sequences have the same length, prioritize the first one encountered.
- int numbers[] = {7, 3, 5, 8, 2, 4, 6, 9, 12, 1, 3, 5, 7, 10, 4, 4, 8};
- Longest increasing sequence: 5
First number: 2
Last number: 12

---

### [revision_89.c](07-suites-consecutives/revision_89.c)

Write a C program that finds the longest contiguous sequence of consecutive numbers in an array.
- Each number in the sequence must be exactly one greater than the previous number.
- Display the length of this sequence, its first number and its last number.
- If two sequences have the same length, prioritize the last one encountered.
- int numbers[] = {4, 5, 6, 2, 3, 4, 5, 6, 12, 13, -3, -2, -1, 0, 1, 8, 8, 9, 10};
- Longest consecutive sequence: 5
First number: -3
Last number: 1

---

</details>

<details>
<summary><strong>08 - Suites alternées (3 fichiers)</strong></summary>

### [revision_45.c](08-suites-alternees/revision_45.c)

Write a C program that finds the length of the longest sequence of consecutive elements alternating between even and odd numbers in an array.
- int numbers[] = {2, 5, 8, 3, 6, 4, 7, 10, 13, 16, 19, 2, 4, 9, 12, 15};
- Longest alternating even-odd sequence: 7

---

### [revision_87.c](08-suites-alternees/revision_87.c)

Write a C program that finds the longest contiguous sequence of alternating even and odd numbers in an array.
- Display the length of this sequence, its first number and its last number.
- If two sequences have the same length, prioritize the first one encountered.
- int numbers[] = {4, 7, 2, 8, 3, 6, 9, 12, 5, 10, 14, 7, 4, 9, 2, 8, 3};
- Longest alternating sequence: 7
First number: 8
Last number: 10

---

### [revision_88.c](08-suites-alternees/revision_88.c)

Write a C program that finds the longest contiguous sequence of alternating even and odd numbers in an array containing positive numbers, negative numbers and zeros.
- Display the length of this sequence, its first number and its last number.
- If two sequences have the same length, prioritize the last one encountered.
- int numbers[] = {-3, 5, 2, -7, 0, 9, -4, 6, -5, 8, -3, 0, 7, -2, 4, -9};
- Longest alternating sequence: 7
First number: 6
Last number: -2

---

</details>

<details>
<summary><strong>09 - Recherche de paires (11 fichiers)</strong></summary>

### [revision_90.c](09-recherche-de-paires/revision_90.c)

Write a C program that finds all distinct pairs of numbers in an array whose sum is equal to 10.
- Each pair must contain two elements at different indices.
- Do not display the same pair more than once, regardless of the order of its numbers.
- Display each pair and the total number of distinct pairs found.
- int numbers[] = {4, 6, 3, 7, 4, 8, 2, 6, 5, 5, -2, 12, 7, 3, 0, 10, 8, 2};
- Pair: 4 + 6 = 10
Pair: 3 + 7 = 10
Pair: 8 + 2 = 10
Pair: 5 + 5 = 10
Pair: -2 + 12 = 10
Pair: 0 + 10 = 10
Total distinct pairs: 6

---

### [revision_91.c](09-recherche-de-paires/revision_91.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 6.
- Each pair must contain elements from two different indices. Duplicate and reversed pairs must not be displayed. Display each valid pair and the total number of distinct pairs.
- int numbers[] = {2, 4, -3, 9, 2, 3, 3, 4, 0, 6, -2, 8, 9, -3, 1, 5, 8, -2, 7, 12};
- Pair: 2 + 4 = 6
Pair: -3 + 9 = 6
Pair: 3 + 3 = 6
Pair: 0 + 6 = 6
Pair: -2 + 8 = 6
Pair: 1 + 5 = 6
Total pairs: 6

---

### [revision_92.c](09-recherche-de-paires/revision_92.c)

Write a C program that finds all distinct pairs of odd numbers whose sum is equal to 12.
- Each pair must contain elements from two different indices. Duplicate and reversed pairs must not be displayed. Display each valid pair and the total number of distinct pairs.
- int numbers[] = {3, 9, 4, 8, -3, 15, 5, 7, 3, 9, 6, 6, -5, 17, 1, 11, 5, 7, 0, 12, -3, 15, 2, 10, 13, -1};
- Pair: 3 + 9 = 12
Pair: -3 + 15 = 12
Pair: 5 + 7 = 12
Pair: -5 + 17 = 12
Pair: 1 + 11 = 12
Pair: 13 + -1 = 12
Total pairs: 6

---

### [revision_93.c](09-recherche-de-paires/revision_93.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 5 and whose elements have opposite signs.
- Each pair must contain one strictly positive number and one strictly negative number. The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {-3, 8, 2, 3, 7, -2, -3, 8, 0, 5, -5, 10, 1, 4, 9, -4, 7, -2, 10, -5, -1, 6, 12, -7, 6, -1};
- Pair: -3 + 8 = 5
Pair: 7 + -2 = 5
Pair: -5 + 10 = 5
Pair: 9 + -4 = 5
Pair: -1 + 6 = 5
Pair: 12 + -7 = 5
Total pairs: 6

---

### [revision_94.c](09-recherche-de-paires/revision_94.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 9.
- Each pair must contain one even number and one odd number. Both numbers must be strictly positive and must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {2, 7, 3, 6, -1, 10, 4, 5, 7, 2, 8, 1, 0, 9, -3, 12, 6, 3, 5, 4, 1, 8, 11, -2, 14, -5};
- Pair: 2 + 7 = 9
Pair: 3 + 6 = 9
Pair: 4 + 5 = 9
Pair: 8 + 1 = 9
Total pairs: 4

---

### [revision_95.c](09-recherche-de-paires/revision_95.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to -10.
- Both numbers must be strictly negative and have the same parity (both even or both odd). The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {-2, -8, -3, -7, -2, -5, -5, -8, -4, -6, -1, -9, -3, -7, 0, -10, 2, -12, -4, -6, -1, -9, 5, -15};
- Pair: -2 + -8 = -10
Pair: -3 + -7 = -10
Pair: -5 + -5 = -10
Pair: -4 + -6 = -10
Pair: -1 + -9 = -10
Total pairs: 5

---

### [revision_96.c](09-recherche-de-paires/revision_96.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 8.
- Both numbers must have the same sign (both strictly positive or both strictly negative) and must be even.
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {2, 6, -4, 12, 4, 4, 3, 5, 6, 2, -2, 10, 0, 8, -6, 14, 1, 7, 4, 6, -3, 11, 2, 0, 8};
- Pair: 2 + 6 = 8
Pair: 4 + 4 = 8
Total pairs: 2

---

### [revision_97.c](09-recherche-de-paires/revision_97.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 18.
- Both numbers must be multiples of 3, non-zero, and have the same sign (both strictly positive or both strictly negative).
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {3, 15, -3, 21, 6, 12, 9, 9, 15, 3, 4, 14, 0, 18, -6, 24, 12, 6, 8, 10, -9, 27, 9, 0, 18, 5, 13};
- Pair: 3 + 15 = 18
Pair: 6 + 12 = 18
Pair: 9 + 9 = 18
Total pairs: 3

---

### [revision_98.c](09-recherche-de-paires/revision_98.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 0.
- Both numbers must be non-zero and multiples of either 3 or 5.
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {-3, 3, 5, -5, 4, -4, -9, 9, 0, 0, 10, -10, 7, -7, 15, -15, 3, -3, 5, -5, -12, 12, 8, -8, 20, -20, 9, -9};
- Pair: -3 + 3 = 0
Pair: 5 + -5 = 0
Pair: -9 + 9 = 0
Pair: 10 + -10 = 0
Pair: 15 + -15 = 0
Pair: -12 + 12 = 0
Pair: 20 + -20 = 0
Total pairs: 7

---

### [revision_99.c](09-recherche-de-paires/revision_99.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 20.
- One number must be a multiple of 3 and the other a multiple of 5, regardless of their order. Both numbers must be non-zero.
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {15, 5, 8, 12, -15, 35, 10, 10, 30, -10, 5, 15, 3, 17, 0, 20, -25, 45, 6, 14, 35, -15, -10, 30, 45, -25, 9, 11};
- Pair: 15 + 5 = 20
Pair: -15 + 35 = 20
Pair: 30 + -10 = 20
Pair: -25 + 45 = 20
Total pairs: 4

---

### [revision_100.c](09-recherche-de-paires/revision_100.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 15.
- One number must be strictly positive and even, while the other must be strictly negative and odd, regardless of their order.
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {18, -3, -5, 20, 7, 8, 22, -7, -4, 19, 18, -3, 0, 15, -9, 24, 20, -5, 26, -11, 12, 3, -13, 28, -7, 22, 17, -2, 24, -9};
- Pair: 18 + -3 = 15
Pair: -5 + 20 = 15
Pair: 22 + -7 = 15
Pair: -9 + 24 = 15
Pair: 26 + -11 = 15
Pair: -13 + 28 = 15
Total pairs: 6

---

</details>

<details>
<summary><strong>10 - Recherche de triplets (15 fichiers)</strong></summary>

- [Dossier des exercices](10-recherche-de-triplets/)
- Statut : 🟢 Terminé / Completed

</details>

<details>
<summary><strong>10bis - Révisions aléatoires / Random revisions</strong></summary>

- [Dossier des exercices](10bis-revisions-aleatoires/)
- Statut : ⏸️ En pause / Paused
- Reprise prévue à partir de l'exercice 154.

</details>

<details>
<summary><strong>10ter - Approfondissement algorithmique / Algorithmic improvement</strong></summary>

- [Dossier des exercices](10ter-approfondissement-algorithmique/)
- Statut : 🟡 En cours / In progress

</details>

---

## Prochaines étapes / Upcoming sections

<details>
<summary><strong>11 - Inversion de tableaux / Array reversal</strong></summary>

- [Dossier des exercices](11-inversion-de-tableaux/)
- Statut : À venir / Coming soon

</details>

<details>
<summary><strong>12 - Décalage et rotation / Array shifting and rotation</strong></summary>

- [Dossier des exercices](12-decalage-et-rotation/)
- Statut : À venir / Coming soon

</details>

<details>
<summary><strong>13 - Manipulation de tableaux / Array manipulation</strong></summary>

- [Dossier des exercices](13-manipulation-de-tableaux/)
- Statut : À venir / Coming soon

</details>

<details>
<summary><strong>14 - Suppression de doublons / Duplicate removal</strong></summary>

- [Dossier des exercices](14-suppression-de-doublons/)
- Statut : À venir / Coming soon

</details>

<details>
<summary><strong>15 - Algorithmes de tri / Sorting algorithms</strong></summary>

- [Dossier des exercices](15-algorithmes-de-tri/)
- Statut : À venir / Coming soon

</details>

<details>
<summary><strong>16 - Comparaison de tableaux / Array comparison</strong></summary>

- [Dossier des exercices](16-comparaison-de-tableaux/)
- Statut : À venir / Coming soon

</details>

<details>
<summary><strong>17 - Fusion de tableaux / Array merging</strong></summary>

- [Dossier des exercices](17-fusion-de-tableaux/)
- Statut : À venir / Coming soon

</details>

<details>
<summary><strong>18 - Tableaux à deux dimensions / Two-dimensional arrays</strong></summary>

- [Dossier des exercices](18-tableaux-deux-dimensions/)
- Statut : À venir / Coming soon

</details>

<details>
<summary><strong>19 - Défis algorithmiques / Algorithmic challenges</strong></summary>

- [Dossier des exercices](19-defis-algorithmiques/)
- Statut : À venir / Coming soon

</details>

<details>
<summary><strong>20 - Examen blanc / Mock exam</strong></summary>

- [Dossier des exercices](20-examen-blanc/)
- Statut : À venir / Coming soon

</details>

---

## Objectif pédagogique / Learning objective

Maîtriser les tableaux, les boucles, les conditions et le raisonnement algorithmique avant de passer au niveau 2 : les fonctions.

Master arrays, loops, conditions and algorithmic reasoning before moving on to Level 2: functions.

La progression repose sur la maîtrise des notions et non sur un nombre prédéfini d'exercices.

Progress is based on mastering concepts rather than completing a predefined number of exercises.
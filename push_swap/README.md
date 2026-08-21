*This activity has been created as part of the 42 curriculum by <kafitous> and <wineto-m>*

# push_swap

> Tri de pile en C avec deux stacks et 11 opérations — projet École 42

---

## Description

`push_swap` est un programme qui trie une liste d'entiers en utilisant **deux stacks** (`a` et `b`) et un jeu limité de **11 opérations**. L'objectif est de trier la stack `a` en ordre croissant avec le minimum d'opérations possible.

Le programme dispose de plusieurs algorithmes et d'un **mode adaptatif** qui choisit automatiquement la meilleure stratégie selon la taille et le taux de désordre de l'entrée.

---

## Opérations disponibles

| Opération | Description |
|-----------|-------------|
| `sa` / `sb` | Swap des 2 premiers éléments de A / B |
| `ss` | `sa` + `sb` simultanément |
| `pa` / `pb` | Push le premier élément de B→A / A→B |
| `ra` / `rb` | Rotate A / B (premier → dernier) |
| `rr` | `ra` + `rb` simultanément |
| `rra` / `rrb` | Reverse rotate A / B (dernier → premier) |
| `rrr` | `rra` + `rrb` simultanément |

---

## Algorithmes

### `--simple` — O(n²) : Selection sort
Trouve le plus petit élément, le remonte en tête avec `ra`/`rra`, puis le push dans B. Répète jusqu'à ce qu'il reste 1 élément, puis rapatrie tout dans A.  
*Adapté pour les petites stacks (≤ 10 éléments).*

### `--medium` — O(n·√n) : Chunk sort
Divise les éléments par tranches (chunks) selon leur rang, pousse chaque chunk dans B dans l'ordre, puis reconstruit A en cherchant le maximum de B à chaque itération.  
*Adapté pour les stacks moyennes (10–500 éléments).*

### `--complex` — O(n log n) : Radix sort (LSD)
Trie bit par bit sur le rang des éléments. À chaque passe, les éléments dont le bit est `0` sont pushés dans B, les autres tournent dans A. Après chaque passe, on rapatrie B dans A.  
*Adapté pour les grandes stacks (500+ éléments).*

### `--adaptive` (défaut) — Dispatcher intelligent
Calcule automatiquement le **taux de désordre** (0.0 → 1.0) et choisit l'algorithme optimal :

```
disorder < 0.20  ou  size ≤ 10   →  simple (minmax)
disorder < 0.50  ou  size ≤ 100  →  medium (chunk)
sinon                             →  complex (radix)
```

---

## Compilation

```bash
make        # compile push_swap
make clean  # supprime les .o
make fclean # supprime les .o + le binaire
make re     # recompile tout
```

---

## Utilisation

```bash
# Tri basique (mode adaptatif par défaut)
./push_swap 5 2 8 1 3

# Choisir un algorithme
./push_swap --simple 5 2 8 1 3
./push_swap --medium 42 17 3 99 ...
./push_swap --complex 500 499 498 ...
./push_swap --adaptive 5 2 8 1 3

# Mode benchmark : affiche les stats sur stderr
./push_swap --bench 5 2 8 1 3

# Vérifier que le tri est correct
./push_swap 5 2 8 1 3 | wc -l         # compter les opérations
./push_swap 5 2 8 1 3 | ./checker 5 2 8 1 3
```

---

## Mode `--bench`

Affiche sur `stderr` un résumé complet après le tri :

```
[bench] disorder:  67.33%
[bench] strategy:  Complex / O(n log n)
[bench] total_ops: 1247
[bench] sa: 0 sb: 0 ss: 0 pa: 342 pb: 342
[bench] ra: 198 rb: 156 rr: 0 rra: 109 rrb: 100 rrr: 0
```

---

## Structure des fichiers

```
push_swap/
├── push_swap.h          # Header : structs, prototypes, macros
├── main.c               # Point d'entrée + dispatcher d'algo
├── parsing.c            # Validation et conversion des arguments
├── parcing_flags.c      # Détection des flags (--simple, --bench…)
├── parsing_error.c      # Gestion d'erreur + libération mémoire
├── algo_simple.c        # Selection sort (minmax)
├── chunk_base.c         # Chunk sort
├── ft_radix.c           # Radix sort LSD
├── adaptatif_algo.c     # Dispatcher adaptatif
├── ranck.c              # Assignation des rangs
├── disorder.c           # Calcul du taux de désordre
├── operation.c          # ra, rb, rr
├── reverse_operation.c  # rra, rrb, rrr
├── swap_operation.c     # sa, sb, ss
├── push_operation.c     # pa, pb
├── lst_utils.c          # Fonctions de liste chaînée
├── bench_output.c       # Affichage du benchmark
├── bench_utils.c        # ft_putchar_fd, ft_putnbr_fd…
└── Makefile
```

---

## Structs principales

```c
typedef struct s_list {
    int    value;   // valeur originale
    int    rank;    // rang dans l'ordre trié (1 = plus petit)
    struct s_list *next;
} t_list;

typedef struct s_bench {
    int   sa, sb, ss, pa, pb;
    int   ra, rb, rr, rra, rrb, rrr;
    int   is_bench;   // flag --bench actif
    int   start;      // algo choisi (0=adaptatif, 1=simple, 2=medium, 3=complex)
    float disorder;   // taux de désordre [0.0, 1.0]
} t_bench;
```

---

## Gestion des erreurs

Le programme affiche `Error` sur `stderr` et quitte avec code 1 dans les cas suivants :
- Argument non entier
- Valeur hors de `INT_MIN` / `INT_MAX`
- Doublon dans les arguments

---

## Auteur

**kafitous** — ecole 42  
`kafitous@learner.42.tech`
**wineto-m** - ecole 42
`wineto-m@learner.42.tech`
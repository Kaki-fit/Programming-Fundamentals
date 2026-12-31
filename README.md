# Programming Fundamentals

Mes projets en C du tronc commun de 42 Paris.

| Projet | Description | Notions |
|---|---|---|
| [Libft](Libft) | Bibliothèque de fonctions de base | Chaînes, mémoire, listes chaînées |
| [ft_printf](printf) | Réécriture de `printf` (`%c %s %p %d %i %u %x %X %%`) | Fonctions variadiques, bases |
| [get_next_line](G_N_L) | Lecture d'un fichier ligne par ligne | Variable statique, `read`, mémoire dynamique |
| [push_swap](push_swap) | Tri avec deux piles et 11 opérations (en binôme) | Algorithmes, complexité |

## Compiler

```bash
git clone https://github.com/Kaki-fit/Programming-Fundamentals.git
cd Programming-Fundamentals

make -C Libft       # libft.a
make -C printf      # libftprintf.a
make -C push_swap   # push_swap

./push_swap/push_swap 5 2 8 1 3
```

`get_next_line` se compile avec votre propre programme :

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 -I G_N_L \
    main.c G_N_L/get_next_line.c G_N_L/get_next_line_utils.c
```

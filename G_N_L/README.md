*This activity has been created as part of the 42 curriculum by <kafitous>.*

# Get_next_line

'get_next_line lit un fihier (ou stdin) ligne par ligne. A chacun apple, elle retourne la prochaine ligne incluante le '\n' quand il n'y a rien a lire. Elle utilise une varible static pour conserver ce qui ete pas encore retourne entre les appels.

## Instruction

1 - lire_et_joindre (fd, reste) = lit des chunks via read() et les concatenedans le reste jusqu'a trouver '\n' ou EOF

2 - extraire_line (reste) = decoupe et retourne la premiere ligne (avec '\n' inclus) depuis le buffer accumuler

3 - maj_reste (reste) = met a jour la vaiable statique : suprime la ligne qui vient d'etre retournee, garde le surplus pour le prochaine appel.

4 - get_next_line = LE CHEF D'ORCHESTRE 

### compilation

# Compilation basique :
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
                                        get_next_line.c get_next_line_utils.c main.c -o gnl_test

# Tester avec BUFFER_SIZE = 1 (cas limite) :
                                        cc -Wall -Wextra -Werror -D BUFFER_SIZE=1 \
                                                                                get_next_line.c get_next_line_utils.c main.c -o gnl_test

# Vérifier les fuites mémoire :
                                                                                valgrind --leak-check=full --track-origins=yes ./gnl_test

#### Resource 

# :dditional sections may be required depending on the activity

## Jour 1 --6:12AM-- : Mise en place de l'environnement C et premier programme

J'ai préparé mon environnement de développement C sous Windows : VS Code, MSYS2 (UCRT64), GCC 16.2.0 et GDB 18.1, puis j'ai ajouté GCC au PATH. Avant d'installer MSYS2, j'ai vérifié l'intégrité du fichier avec son empreinte SHA256. J'ai ensuite commencé mon premier projet, une calculatrice, avec une première étape qui lit deux nombres et calcule leur somme. J'ai rencontré l'erreur « No such file or directory » parce que mon fichier s'appelait maine.c au lieu de main.c. J'ai aussi appris que scanf a besoin de l'adresse d'une variable (&a) pour pouvoir la modifier, alors que printf n'a besoin que de sa valeur.

## Jour 2 (suite) --6:54-- : Calculatrice avec switch
J'ai terminé ma calculatrice en C. L'utilisateur saisit une opération comme 5 * 3, que scanf lit en une seule fois (nombre, opérateur, nombre). Je vérifie que les trois valeurs ont bien été lues, puis un switch choisit entre l'addition, la soustraction, la multiplication et la division. J'ai géré la division par zéro avec un if et les opérateurs inconnus avec default. J'ai testé la soustraction, la multiplication, la division et la division par zéro.

#### 1/2/2027 1:44 : Variables et boucle while

J'ai appris à déclarer des variables en C (int, char, double) et à les afficher avec printf en utilisant %d, %c et %.2f. J'ai ensuite découvert la boucle while. J'ai écrit un compte à rebours de 10 à 1 avec i--, puis affiché les nombres pairs de 1 à 20 avec une condition if et l'opérateur modulo (i % 2 == 0). J'ai compris qu'il faut toujours modifier le compteur, sinon la boucle ne s'arrête jamais.
## Jour 1 : Mise en place de l'environnement C et premier programme

J'ai préparé mon environnement de développement C sous Windows : VS Code, MSYS2 (UCRT64), GCC 16.2.0 et GDB 18.1, puis j'ai ajouté GCC au PATH. Avant d'installer MSYS2, j'ai vérifié l'intégrité du fichier avec son empreinte SHA256. J'ai ensuite commencé mon premier projet, une calculatrice, avec une première étape qui lit deux nombres et calcule leur somme. J'ai rencontré l'erreur « No such file or directory » parce que mon fichier s'appelait maine.c au lieu de main.c. J'ai aussi appris que scanf a besoin de l'adresse d'une variable (&a) pour pouvoir la modifier, alors que printf n'a besoin que de sa valeur.


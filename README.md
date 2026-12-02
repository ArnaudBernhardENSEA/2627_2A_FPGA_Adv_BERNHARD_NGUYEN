TP FPGA Avancé

Organisation : 

<img width="603" height="195" alt="image" src="https://github.com/user-attachments/assets/e5f02ffd-a27d-4db3-9bf5-c73885f83736" />

Création du projet : 
Pour cette partie mon binôme et moi avons tous les deux procédés de manière différente. dans son cas il insérer les codes 
dans des blocs notes avant de changer l'affichage afin de bien avoir avoir le bon type de fichier.
Pour ma part je suis passé par Quartus qui a de lui-même créée les deux fichiers, et j'ai alors insérer le code fourni dans le TP.
<img width="691" height="212" alt="image" src="https://github.com/user-attachments/assets/cdcb2219-76f6-4159-bbeb-46e3a80d51a8" />

Il en va de même pour le fichier tp_nios_v.vhd du dossier rtl.
<img width="656" height="291" alt="image" src="https://github.com/user-attachments/assets/f156e4c7-da76-4182-8810-4970b3c1ea32" />

Création du SOPC : 
Dans cette partie on construit notre propre micro-contrôleur via Plateform Designer. En suivant les instructions du TP on
construit le micro-contrôleur avant de générer son code HDL et de l'importer dans notre projet.
On peut alors lancer la simulation mais on se rend alors compte que la simulation n'est pas possible sans une licence spécifique.
<img width="937" height="848" alt="image" src="https://github.com/user-attachments/assets/1ab89a54-5518-44a3-a181-c47c63c8f3a3" />

Il faut alors suivre un autre tutoriel pour obtenir la licence et compiler notre projet.

Création du projet soft : 
A partir d'ici nous nous sommes concentrés sur un seul PC au vue du nombre limité de télécran et avons récupérer une seule licence.
On crée un dossier app dans notre dossier soft afin d'y stocker notre code main.c. Il faut ensuite lancer niosv-shell mais quelques 
complications sont survenues. Nous ne sommes pas arrivés à accéder à RiscFree ce qui nous a empêché de lier Quartus à niosv-shell.
N'ayant pas trouvé de problème à cela nous avons employé l'IA pour créer un fichier qui remplacerai RiscFree afin d'exécuter nos
programmes
et voici le résultat :
<img width="508" height="508" alt="image" src="https://github.com/user-attachments/assets/c4e9b509-7833-48a0-9844-2c3b4b8011ac" />

On a ensuite modifié notre fichier .c afin d'obtenir un chenillard.
<img width="551" height="625" alt="image" src="https://github.com/user-attachments/assets/901d29a9-50b8-4b8b-9cb3-50f56f483287" />
<img width="530" height="506" alt="image" src="https://github.com/user-attachments/assets/7b4b8d53-f5bb-4821-b3b7-f52f53b7216d" />



Le niveau à bulles : 
Lors du paramétrage des pins pour le bus I2C nous avons choisi par défaut un voltage de 2.5V or notre carte ne prenait en 
valeurs que des tensions de 3.3V. Cela nous a permit de terminer le paramétrage sur Quartus mais nous ne sommes malheureusement 
pas parvenus à faire fonctionner notre niveau à bulle au niveau du code en C.

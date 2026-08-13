QUOI : Desiner un image qui flote en  3D 
    - image reste imobile 
    - le vue autour changable
COMMENT :
1. Definir le monde du 3D (Espace 3D)
    - le 3D signifie de jouer sur un repere orthonorme (oij)
    - l'objet , le camera avait son propre cordonnes dans le repere dont on peut 
    le manipuler
    - Axe X : gauche et droite
    - axe Y : eh haut en bas 
    - axe Z : avant arriere

    - Origine : 0,0,0 
    - x gauche : -10,0,0
    - x droite : 0,0,10
    - y haut : 0,10,0
    - y bas : 0,-10,0


2. Cree un objet 3D
- mettre l'image dans un rectangle
- cette rectangle qu on peut manipuler 

3. Positionner le rectangle dans le 3D

4. Définir une caméra
- le camera represente un point de vue 
    - position 
    - direction du regard 
    => Donc on joue sur le axe
    
5. confiuration du objet et camera 
- objet : ne bouge pas 
- camera : peut bouger mais le regard reste dans l'image

6. Choisir un distance fixe entre l'image et le camera

7. Faire une rotation du camera (G,D,H,B,A,Ar)

8. Calculer la nouvelle position du camera 
- a partir 
    - Ecoute le clavier
    - centre de l'image 
    - la distance 
    - les angle de rotation
1
9. Changer la vue du camera 
=> par le calcul du nouveau position 

10. le moteur utilise l'information via 8 et 9 pour determiner ce que le camera doit voir

11. resulta via 10 est desine dans le fenetre 

12. Metre a jour le vue 
- recalcul de position du camera 
- redesiner la scene
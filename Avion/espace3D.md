# But : cree un espace 3D 
1. cree les axe x , y et z 
2. configurer les axe 
    - position dans le coordonner (x,y,z)
        - example : x positif = (1,0,0)
                    x negatif = (-1,0,0)
                    y positif = (0,1,0)
                    y negatif = (0,-1,0)
    - direction en pixel des axe (pixelX,pixelY)
    - **Determiner le unite :** 1 unite = 50 px
        - x = (50,0) : 50 px hirozontalement , 0 px verticalement
        - y = (0,-50) : 0 px hirozontalement , 50 px verticalement
        - z = (-25,25) : diagonale 
3. dessiner l'axe 
    - Donnes :
        - origine (centre du fenetre)
        - direction  
        - logueur 
        - couleur
4. ajoute un point avec projection
    - p = (3,2,5)
    - le systeme fait le calcul :
        X : 3 × (50,0)    = (150,0)
        Y : 2 × (0,-50)   = (0,-100)
        Z : 5 × (-25,-25) = (-125,-125)

(150,0) + (0,-100) + (-125,-125)
position final = (25,-225)

# Resume : afficher un point dans un axe 
1. Axe 
    - attribut : nom , pixelX,pixelY
    - methode : pointPixel(int point)
        - return (pixelX*point , pixelY*point)
2. Point 
    - attribut : x , y ,z
    - methode : getX(),getY(),getZ()
3. Panel3D
    - attribut : 
        - int tailleFenetreX,int tailleFenetreY
        - int PositionX,int PositionY
        - point pnt
        - Axe x,Axe y,Axe z
    - Methode :
        - Centre()
            - return ((tailleFenetreX/2)+PositionX,(tailleFenetreY/2)+PositionY)
        - SumPixel()
            - pixX = x.pointPixel(pnt.getX())
            - pixY = y.pointPixel(pnt.getY())
            - pixZ = z.pointPixel(pnt.getZ())
            return sum (xx,yy)
        - pointActuelle()
            - x = (centre().x + SumPixel().x);
            - y = (centre().y + SumPixel().y);
            return (x,y)
        - afficher(window)
            - cree le rectangle 
            - ajouter le centre avec la position issue du "Centre()"
            - ajouter le point via le position dans "poitionActuelle()"
            - ajouter tous au fenetre

5. MainPanel
    - attribut : null
    - methode : afficherComposants()
        - cree les objet 
            - les 3 axe 
            -  le point 
            - appeler Panel3D.affficher

# Camera : afficher l'objet par rapport au camera
1. Installer le cordonnes du camera 
    - le camera ecoute le mouvament du clavier 
2. Trouver la position de l'objet face au camera
    - P_oint(x,y,z) - C_amera(x,y,z)
3. projeter ce nouveau position 
    - Calculer d'abord P-C avant de conventir en pixel
    - calcul un par un les point ajouter face au camera (P-C) avant de l'afficher au panel
    - traduire New position (x,y,z) en Pixel(x,y,z) dans panel3D:: afficher
### Comment    
1. classe camera :
    - Attribut : Point 
    - methode constructeur, setPosition(x/y/z)->
2. Panel3D : ajouter ce camera comme constructeur  
    - attribut : Camera c
    - Fonction 
        - positFaceAuCam(PointCam C, PointObj P)
            - P.getx,etc - C.gety, etc
                => retourne un objet de P 
        - afficher : appeler le fontion positFaceAuCam() avant d'ajouter le point
        - dessiner : appeler le fontion positFaceAuCam() avant de dessiner
    
## Rotation du camera 
1. Position du camera = P - C 
2.  Formule 
est ce que c'est vrai ceci : 

- Rotation autour de X → x' = x

    - se deplace vers haut/bas
    - formule  : 
        - x' = x
        - y'=ycosθ - zsinθ
        - z'=ysinθ - zcosθ

- Rotation autour de Y → y' = y

    - se deplace vers gauche/droite
    - formule  : 
        - y' = y
        - x'=xcosθ - zsinθ
        - z'=xsinθ - zcosθ

- Rotation autour de Z → z' = z

   - se deplace vers avant/arriere
    - formule  : 
        - z' = z
        - x'=xcosθ - ysinθ
        - y'=xsinθ - ycosθ

- Example 
    - P : original P(10,5,2)
    - rotation autour de x  : θ = 30°
        - x'=10, y=5cos30 - 2sin30 z = 5sin30 - 2cos30
        => (10,3.33,4.23)

        - rotation autour de y  : θ = 45°
        - x'=10cos30 - 2sin30, y=5 z=10sin30-2cos30
        => (10.06,3.33,-4.08)

## Comment 
1. Camera 
    - attribut : rotX,rotY,rotZ
    - methode : 
        - Point roterX(points) : appliquer la formule de rotation pour x 
        - Point roterY(points) : appliquer la formule de rotation pour y
        - Point roterZ(points) : appliquer la formule de rotation pour z
2. Panel3D
    - appeler le methode roter  dans afficher et dessiner 

# Manipulation du rotation
- on change le θ (rotx , roty et rotz) selon le besoin de l'user 
- on combine tous le rotation avant de l'afficher 
- pour combiner le rotation 
    - on rote x
    - le resultat usue de rotation de x on rote dans y
    - le resltat  du z on rote dans z qui donne le resultat final
## Comment 
1. Panel3D
    - Methode : toutRoter(Point cam)
        - fait la combinaison du  rotation du c.rotx ,c.roty,c.rotz
            - p=c.rotx(cam) 
            - p=c.roty(p)
            return rotz(p)
        - retourne un point   
    - Methode : Afficher(),tracerLigne(),colorFace()
        -> pointActuelle(toutRoter(cam))
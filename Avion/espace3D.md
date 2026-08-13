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
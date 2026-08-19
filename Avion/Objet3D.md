# But : afficher 4 point dans Panel3D
1. Objet3D
    - Attribut : tableau de points : vector<Points> points
    - Methode : parcourir()
        - parcourir le vector dans un boucle for 
        - pour chaque point on reajoute dans un vector 
        => returne un vector des point 
2. Panel3D
    - Attribut : Objet3D
    - methode : Afficher()
        => on appele le fonction parcourir
        - boucle pour parcourir le vector 
        - pour chaque point : 
            - ajoute dans pntActuelle(point)
            - dessiner dans CircleShape


# Dessiner un +
- choisir le point de depart et pnt d'arriver

- relier le par un dessin de ligne 

sf::VertexArray ligne(sf::Lines, 2);

ligne[0].position = A;
ligne[1].position = B;

window.draw(ligne);
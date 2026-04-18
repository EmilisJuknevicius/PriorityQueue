# Prioritetinė eilė<br>

Ši programa realizuoja prioritetinę eilę, naudodama tiesinį sąrašą. Duomenų struktūra leidžia įterpti elementus pagal jų prioritetą ir pašalinti aukščiausio prioriteto elementą.

### Galimos operacijos

1. Sukurti naują eilę (create) – inicijuoja tuščią prioritetinę eilę.
2. Patikrinti, ar eilė tuščia (isEmpty) – grąžina true, jei eilė neturi elementų.
3. Įdėti naują elementą (insert) – įterpia naują elementą pagal prioritetą.
4. Pašalinti aukščiausio prioriteto elementą (remove) – išima ir grąžina elementą su didžiausiu prioritetu.
5. Sujungti dvi eiles (join) – apjungia dvi prioritetines eiles į vieną.

### Kitos funkcijos

1. count(queue) – grąžina elementų kiekį eilėje.
2. isFull(queue) – tiesinio sąrašo atveju visada false.
3. toString(queue) – grąžina eilės turinį tekstiniu formatu.
4. clone(queue) – sukuria eilės kopiją.
5. makeEmpty(queue) – išvalo eilę, paliekant ją tuščią.
6. destroy(queue) – visiškai sunaikina eilę ir atlaisvina atmintį. 

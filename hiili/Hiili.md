# Hiili™

Ohjelman tarkoitus on laskea hiilijalanjälki yhdelle ihmiselle, kertoa se sitten väkiluvulla, laskea niiden päästöt ja vertailla niitä.

## Toiminta
Ohjelma
- Näyttää Euroopan pääkaupunkien valintalistan,
- Lukee käyttäjän valitseman kaupungin numeron,
- Hakee lentokoneen ja junan edestakaiset matkat,
- Laskee yhden matkustajan päästöt ja koko väestön päästöt,
- Tulostaa tulokset ja vertailun lentokoneen ja junan välillä.

Käytetyt parametrit
- Lentokone päästää 0,13 kg CO₂e/km 
- Juna päästää 0,02 kg CO₂e/km 
- Väkiluku on 5 652 881

Parametrin on tallennettu erilliseen headeriin, jotta niitä voi muuttaa helposti jos haluaa.
- [parameter.h](src/parameter.h)

## Matemaatiikka
Yhden matkustajan päästöt lasketaan kaavalla:

$$
\text{päästöt} = \text{matka} \times \text{päästökerroin}
$$

Koko väestön päästöt lasketaan kertomalla yhden matkustajan päästöt väkiluvulla. Ne muutetaan vielä tulostuksessa kilogrammoista tonneiksi yleisen luettavuuden takia.

## Luokat

### `Trip`
Trip on Plane ja Train luokkien pohjaluokka. Se tallentaa matkakohteen, matkaetäisyyden ja päästöarvot. Se myös laskee henkilö ja väestökohtaiset päästöt.
- [Trip.h](src/trip.h)
- [Trip.cpp](src/trip.cpp)


### `Plane` ja `Train`
- Molemmat perii Trip luokan
- Plane asettaa lentokoneen päästökertoimen parametrin perusteella
- Train asettaa junan päästökertoimen parametrin perusteella.

Plane
- [plane.h](src/plane.h)
- [plane.cpp](src/plane.cpp)

Train
- [train.h](src/train.h)
- [train.cpp](src/train.cpp)




```mermaid
classDiagram
    Trip <|-- Plane
    Trip <|-- Train

    class Trip {
        -string destination
        -int travelDistance
        -double emissions
        +Trip(destination, travelDistance)
        +virtual ~Trip()
        +double singleEmissions() const
        +double totalEmissions() const
        +void printEmissions() const
    }

    class Plane {
        +Plane(destination, travelDistance)
        +~Plane()
    }

    class Train {
        +Train(destination, travelDistance)
        +~Train()
    }
```




### `Emissionary`
Emissionary luokkaa käytetään matkakohteen valitsemiseen ja se sisältää myös tiedot matkakohteista ja se tulostaa lopputulokset ja niiden vertailut.

- [emissionary.h](src/emissionary.h)
- [emissionary.cpp](src/emissionary.cpp)




```mermaid
classDiagram
    class Emissionary {
        -vector~Destination~ destinations
        +void run()
        -void initializeDestinations()
        -void printMenu()
        -const Destination* selectDestination()
    }

    class Destination {
        +int number
        +string name
        +int planeDistance
        +int trainDistance
    }

    Emissionary *-- Destination
```

## Ohjelman toiminta
```mermaid
flowchart TD
    A[Ohjelma käynnistyy] --> B[Emissionary::run]
    B --> C[Luodaan matkakohteet]
    C --> D[Kaupungit tulostetaan]
    D --> E[Valitaan numero]
    E --> F[Plane muodostetaan]
    E --> G[Train muodostetaan]
    F --> H[Trip laskee lentopäästöt]
    G --> I[Trip laskee junapäästöt]
    H --> J[Tulokset ja vertailu tulostetaan]
    I --> J
```

## Kuvankaappaus suoraan Oslosta


![Oslo](img/oslo.png)

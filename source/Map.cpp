#include "Map.hpp"

Map::Map() {
    // Define o tamanho total do mapa
    width = 3200;
    height = 1800;

    // --------------------------------------------------
    // SPRITES DOS PRÉDIOS
    // Cada Rectangle indica uma parte da spritesheet usada por um tipo de construção
    // --------------------------------------------------

    // Prédio alto vermelho
    Rectangle tallRed = {
        32.0f,
        32.0f,
        48.0f,
        96.0f
    };

    // Prédio alto azul
    Rectangle tallBlue = {
        112.0f,
        32.0f,
        48.0f,
        96.0f
    };

    // Prédio grande vermelho
    Rectangle largeBuilding = {
        272.0f,
        32.0f,
        80.0f,
        96.0f
    };

    // Loja branca
    Rectangle shopWhite = {
        16.0f,
        176.0f,
        64.0f,
        48.0f
    };

    // Loja azul
    Rectangle shopBlue = {
        112.0f,
        176.0f,
        48.0f,
        48.0f
    };

    // Loja pequena marrom
    Rectangle shopOrange = {
        288.0f,
        176.0f,
        48.0f,
        48.0f
    };

    // Mercado verde
    Rectangle storeGreen = {
        16.0f,
        278.0f,
        64.0f,
        42.0f
    };

    // Prédio pequeno vermelho
    Rectangle storeRed = {
        112.0f,
        278.0f,
        48.0f,
        42.0f
    };

    // ==================================================
    // PARTE SUPERIOR ESQUERDA
    // ==================================================

    buildings.push_back({
        20.0f,   // posição X
        20.0f,   // posição Y
        110.0f,  // largura
        210.0f   // altura
    });
    buildingSprites.push_back(tallBlue);

    buildings.push_back({
        145.0f,
        35.0f,
        170.0f,
        195.0f
    });
    buildingSprites.push_back(largeBuilding);

    buildings.push_back({
        335.0f,
        100.0f,
        145.0f,
        120.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        495.0f,
        120.0f,
        105.0f,
        105.0f
    });
    buildingSprites.push_back(shopOrange);

    // --------------------------------------------------
    // Abaixo da rua superior esquerda
    // --------------------------------------------------

    buildings.push_back({
        30.0f,
        390.0f,
        140.0f,
        110.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        190.0f,
        390.0f,
        105.0f,
        110.0f
    });
    buildingSprites.push_back(shopBlue);

    buildings.push_back({
        315.0f,
        380.0f,
        110.0f,
        210.0f
    });
    buildingSprites.push_back(tallBlue);

    buildings.push_back({
        445.0f,
        400.0f,
        145.0f,
        115.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        60.0f,
        650.0f,
        105.0f,
        100.0f
    });
    buildingSprites.push_back(storeRed);

    buildings.push_back({
        185.0f,
        640.0f,
        140.0f,
        110.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        350.0f,
        630.0f,
        160.0f,
        190.0f
    });
    buildingSprites.push_back(largeBuilding);

    // ==================================================
    // PARTE SUPERIOR CENTRAL
    // ==================================================

    buildings.push_back({
        760.0f,
        20.0f,
        110.0f,
        210.0f
    });
    buildingSprites.push_back(tallBlue);

    buildings.push_back({
        885.0f,
        100.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        1050.0f,
        30.0f,
        165.0f,
        195.0f
    });
    buildingSprites.push_back(largeBuilding);

    buildings.push_back({
        1370.0f,
        95.0f,
        140.0f,
        105.0f
    });
    buildingSprites.push_back(storeGreen);

    // --------------------------------------------------
    // Meio do quarteirão central
    // --------------------------------------------------

    buildings.push_back({
        760.0f,
        390.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(shopBlue);

    buildings.push_back({
        890.0f,
        390.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        1055.0f,
        380.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(storeRed);

    buildings.push_back({
        750.0f,
        650.0f,
        150.0f,
        110.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        920.0f,
        650.0f,
        110.0f,
        110.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        1060.0f,
        640.0f,
        145.0f,
        115.0f
    });
    buildingSprites.push_back(shopBlue);

    // ==================================================
    // CENTRO DIREITO
    // ==================================================

    buildings.push_back({
        1760.0f,
        80.0f,
        110.0f,
        210.0f
    });
    buildingSprites.push_back(tallBlue);

    buildings.push_back({
        1890.0f,
        100.0f,
        145.0f,
        115.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        2055.0f,
        55.0f,
        160.0f,
        190.0f
    });
    buildingSprites.push_back(largeBuilding);

    buildings.push_back({
        1760.0f,
        390.0f,
        140.0f,
        105.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        1920.0f,
        390.0f,
        110.0f,
        110.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        2050.0f,
        390.0f,
        105.0f,
        105.0f
    });
    buildingSprites.push_back(shopBlue);

    buildings.push_back({
        1770.0f,
        650.0f,
        145.0f,
        115.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        1940.0f,
        640.0f,
        160.0f,
        190.0f
    });
    buildingSprites.push_back(largeBuilding);

    // ==================================================
    // PARTE SUPERIOR DIREITA
    // ==================================================

    // Prédio azul
    buildings.push_back({
        2380.0f,
        10.0f,
        110.0f,
        210.0f
    });
    buildingSprites.push_back(tallBlue);

    // Loja branca
    buildings.push_back({
        2510.0f,
        120.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    // Loja marrom
    buildings.push_back({
        2690.0f,
        100.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(shopOrange);

    // Prédio grande
    buildings.push_back({
        2820.0f,
        20.0f,
        160.0f,
        190.0f
    });
    buildingSprites.push_back(largeBuilding);

    // Prédio vermelho alto
    buildings.push_back({
        3070.0f,
        30.0f,
        100.0f,
        210.0f
    });
    buildingSprites.push_back(tallRed);
    // --------------------------------------------------
    // Entre as ruas da direita
    // --------------------------------------------------

    buildings.push_back({
        2380.0f,
        480.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        2550.0f,
        480.0f,
        105.0f,
        105.0f
    });
    buildingSprites.push_back(storeRed);

    buildings.push_back({
        2680.0f,
        480.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(shopBlue);

    buildings.push_back({
        2840.0f,
        480.0f,
        140.0f,
        105.0f
    });
    buildingSprites.push_back(storeGreen);

    // --------------------------------------------------
    // Parte inferior do quarteirão direito
    // --------------------------------------------------

    buildings.push_back({
        2380.0f,
        760.0f,
        110.0f,
        110.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        2520.0f,
        760.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        2690.0f,
        750.0f,
        160.0f,
        125.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        2870.0f,
        760.0f,
        105.0f,
        110.0f
    });
    buildingSprites.push_back(shopBlue);

    // ==================================================
    // ABAIXO DA AVENIDA PRINCIPAL
    // ==================================================

    // --------------------------------------------------
    // Bloco esquerdo - fileira de cima
    // --------------------------------------------------

    buildings.push_back({
        20.0f,
        1060.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        170.0f,
        1060.0f,
        90.0f,
        105.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        420.0f,
        1060.0f,
        110.0f,
        210.0f
    });
    buildingSprites.push_back(tallBlue);

    buildings.push_back({
        550.0f,
        1070.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        715.0f,
        1070.0f,
        105.0f,
        105.0f
    });
    buildingSprites.push_back(storeRed);

    buildings.push_back({
        845.0f,
        1060.0f,
        160.0f,
        190.0f
    });
    buildingSprites.push_back(largeBuilding);

    buildings.push_back({
        1020.0f,
        1080.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(shopBlue);

    // --------------------------------------------------
    // Bloco central - fileira de cima
    // --------------------------------------------------

    buildings.push_back({
        1380.0f,
        1060.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        1550.0f,
        1060.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        1680.0f,
        1060.0f,
        160.0f,
        190.0f
    });
    buildingSprites.push_back(largeBuilding);

    buildings.push_back({
        1860.0f,
        1060.0f,
        140.0f,
        110.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        2020.0f,
        1060.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(shopBlue);

    // --------------------------------------------------
    // Bloco direito - fileira de cima
    // --------------------------------------------------

    buildings.push_back({
        2380.0f,
        1010.0f,
        110.0f,
        210.0f
    });
    buildingSprites.push_back(tallBlue);

    buildings.push_back({
        2510.0f,
        1060.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        2680.0f,
        1060.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        2810.0f,
        1030.0f,
        160.0f,
        190.0f
    });
    buildingSprites.push_back(largeBuilding);

    // ==================================================
    // SEGUNDA FILEIRA DOS BLOCOS INFERIORES
    // ==================================================

    // --------------------------------------------------
    // Bloco esquerdo - fileira de baixo
    // --------------------------------------------------

    buildings.push_back({
        20.0f,
        1300.0f,
        140.0f,
        105.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        170.0f,
        1300.0f,
        90.0f,
        105.0f
    });
    buildingSprites.push_back(shopBlue);

    buildings.push_back({
        420.0f,
        1300.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        590.0f,
        1300.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(storeRed);

    buildings.push_back({
        720.0f,
        1300.0f,
        140.0f,
        105.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        880.0f,
        1290.0f,
        160.0f,
        120.0f
    });
    buildingSprites.push_back(storeGreen);

    // --------------------------------------------------
    // Bloco central - fileira de baixo
    // --------------------------------------------------

    buildings.push_back({
        1380.0f,
        1280.0f,
        110.0f,
        210.0f
    });
    buildingSprites.push_back(tallBlue);

    buildings.push_back({
        1510.0f,
        1300.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        1680.0f,
        1300.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        1810.0f,
        1290.0f,
        160.0f,
        190.0f
    });
    buildingSprites.push_back(largeBuilding);

    buildings.push_back({
        1990.0f,
        1300.0f,
        140.0f,
        105.0f
    });
    buildingSprites.push_back(storeGreen);

    // --------------------------------------------------
    // Bloco direito - fileira de baixo
    // --------------------------------------------------

    buildings.push_back({
        2390.0f,
        1230.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        2560.0f,
        1230.0f,
        105.0f,
        105.0f
    });
    buildingSprites.push_back(storeRed);

    buildings.push_back({
        2690.0f,
        1230.0f,
        140.0f,
        105.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        2850.0f,
        1230.0f,
        110.0f,
        105.0f
    });
    buildingSprites.push_back(shopOrange);

    // ==================================================
    // PARTE MAIS BAIXA DA CIDADE
    // ==================================================

    buildings.push_back({
        20.0f,
        1580.0f,
        145.0f,
        110.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        180.0f,
        1580.0f,
        105.0f,
        105.0f
    });
    buildingSprites.push_back(shopBlue);

    buildings.push_back({
        410.0f,
        1580.0f,
        140.0f,
        105.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        570.0f,
        1580.0f,
        105.0f,
        105.0f
    });
    buildingSprites.push_back(storeRed);

    buildings.push_back({
        700.0f,
        1570.0f,
        110.0f,
        200.0f
    });
    buildingSprites.push_back(tallBlue);

    buildings.push_back({
        1400.0f,
        1670.0f,
        145.0f,
        100.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        1570.0f,
        1670.0f,
        110.0f,
        100.0f
    });
    buildingSprites.push_back(shopOrange);

    buildings.push_back({
        1860.0f,
        1670.0f,
        140.0f,
        100.0f
    });
    buildingSprites.push_back(storeGreen);

    buildings.push_back({
        2030.0f,
        1670.0f,
        105.0f,
        100.0f
    });
    buildingSprites.push_back(shopBlue);

    buildings.push_back({
        2390.0f,
        1500.0f,
        110.0f,
        210.0f
    });
    buildingSprites.push_back(tallBlue);

    buildings.push_back({
        2520.0f,
        1500.0f,
        160.0f,
        190.0f
    });
    buildingSprites.push_back(largeBuilding);

    buildings.push_back({
        2700.0f,
        1500.0f,
        145.0f,
        105.0f
    });
    buildingSprites.push_back(shopWhite);

    buildings.push_back({
        2865.0f,
        1500.0f,
        105.0f,
        105.0f
    });
    buildingSprites.push_back(shopOrange);

    // Adiciona o outro prédio vermelho alto do mapa
    buildings.push_back({
        3050.0f,
        1510.0f,
        100.0f,
        210.0f
    });
    buildingSprites.push_back(tallRed);

    // ==================================================
    // DEPÓSITO
    // ==================================================

    // Define a posição e o tamanho do depósito no mapa
    depot = {
        1370.0f,
        650.0f,
        230.0f,
        194.0f
    };

    // Define a área onde a van para para retirar as encomendas
    pickupArea = {
        1410.0f,
        900.0f,
        150.0f,
        70.0f
    };
}

void Map::loadAssets() {
    // A Raylib carrega a spritesheet que contém os prédios usados no mapa
    cityAtlas = LoadTexture(
        "content/city/CP_V1.0.4.png"
    );

    // Mantém os pixels definidos quando os sprites são aumentados
    SetTextureFilter(
        cityAtlas,
        TEXTURE_FILTER_POINT
    );
}

void Map::unloadAssets() {
    // Libera da memória a textura carregada pela Raylib
    UnloadTexture(cityAtlas);
}

void Map::draw() {
    // Define as cores usadas no cenário
    Color grassColor = {
        62,
        110,
        70,
        255
    };

    Color roadColor = {
        67,
        69,
        73,
        255
    };

    Color sidewalkColor = {
        150,
        153,
        150,
        255
    };

    // Desenha o fundo que serve como base para toda a cidade
    DrawRectangle(
        0,
        0,
        width,
        height,
        grassColor
    );

    // ==================================================
    // CALÇADAS
    // As calçadas usam retângulos um pouco maiores que as ruas
    // ==================================================

    // Rua principal que atravessa a cidade
    DrawRectangle(
        0,
        890,
        width,
        130,
        sidewalkColor
    );

    // --------------------------------------------------
    // PARTE SUPERIOR ESQUERDA
    // --------------------------------------------------

    DrawRectangle(
        0,
        240,
        740,
        130,
        sidewalkColor
    );

    DrawRectangle(
        610,
        240,
        130,
        670,
        sidewalkColor
    );

    // --------------------------------------------------
    // PARTE SUPERIOR CENTRAL
    // Forma o recuo usado nessa parte do mapa
    // --------------------------------------------------

    DrawRectangle(
        720,
        240,
        1000,
        130,
        sidewalkColor
    );

    DrawRectangle(
        1590,
        240,
        130,
        390,
        sidewalkColor
    );

    DrawRectangle(
        1230,
        500,
        490,
        130,
        sidewalkColor
    );

    DrawRectangle(
        1230,
        500,
        130,
        410,
        sidewalkColor
    );

    // --------------------------------------------------
    // PARTE SUPERIOR DIREITA
    // Forma o bloco de ruas do lado direito do mapa
    // --------------------------------------------------

    DrawRectangle(
        2220,
        330,
        980,
        130,
        sidewalkColor
    );

    DrawRectangle(
        2220,
        330,
        130,
        580,
        sidewalkColor
    );

    DrawRectangle(
        2220,
        610,
        980,
        130,
        sidewalkColor
    );

    DrawRectangle(
        2970,
        330,
        130,
        410,
        sidewalkColor
    );

    // --------------------------------------------------
    // PARTE INFERIOR ESQUERDA
    // Forma a rua em U do lado inferior esquerdo
    // --------------------------------------------------

    DrawRectangle(
        270,
        1000,
        130,
        550,
        sidewalkColor
    );

    DrawRectangle(
        270,
        1420,
        990,
        130,
        sidewalkColor
    );

    // --------------------------------------------------
    // PARTE INFERIOR CENTRAL
    // --------------------------------------------------

    DrawRectangle(
        1220,
        1000,
        130,
        660,
        sidewalkColor
    );

    DrawRectangle(
        1220,
        1530,
        1050,
        130,
        sidewalkColor
    );

    // --------------------------------------------------
    // PARTE INFERIOR DIREITA
    // Forma os recuos usados no lado inferior direito
    // --------------------------------------------------

    DrawRectangle(
        2220,
        1000,
        130,
        660,
        sidewalkColor
    );

    DrawRectangle(
        2240,
        1340,
        1000,
        130,
        sidewalkColor
    );

    // ==================================================
    // RUAS
    // ==================================================

    // Rua principal horizontal
    DrawRectangle(
        0,
        900,
        width,
        110,
        roadColor
    );

    // --------------------------------------------------
    // PARTE SUPERIOR ESQUERDA
    // --------------------------------------------------

    DrawRectangle(
        0, // posição X
        250, // posição Y
        730, // largura
        110, // altura
        roadColor
    );

    DrawRectangle(
        620,
        250,
        110,
        650,
        roadColor
    );

    // --------------------------------------------------
    // PARTE SUPERIOR CENTRAL
    // --------------------------------------------------

    DrawRectangle(
        730,
        250,
        980,
        110,
        roadColor
    );

    DrawRectangle(
        1600,
        250,
        110,
        370,
        roadColor
    );

    DrawRectangle(
        1240,
        510,
        470,
        110,
        roadColor
    );

    DrawRectangle(
        1240,
        510,
        110,
        390,
        roadColor
    );

    // --------------------------------------------------
    // PARTE SUPERIOR DIREITA
    // --------------------------------------------------

    DrawRectangle(
        2230,
        340,
        970,
        110,
        roadColor
    );

    DrawRectangle(
        2230,
        340,
        110,
        560,
        roadColor
    );

    DrawRectangle(
        2230,
        620,
        970,
        110,
        roadColor
    );

    DrawRectangle(
        2980,
        340,
        110,
        390,
        roadColor
    );

    // --------------------------------------------------
    // PARTE INFERIOR ESQUERDA
    // --------------------------------------------------

    DrawRectangle(
        280,
        1010,
        110,
        530,
        roadColor
    );

    DrawRectangle(
        280,
        1430,
        970,
        110,
        roadColor
    );

    // --------------------------------------------------
    // PARTE INFERIOR CENTRAL
    // --------------------------------------------------

    DrawRectangle(
        1230,
        1010,
        110,
        530,
        roadColor
    );

    DrawRectangle(
        1230,
        1540,
        1000,
        110,
        roadColor
    );

    // --------------------------------------------------
    // PARTE INFERIOR DIREITA
    // --------------------------------------------------

    DrawRectangle(
        2230,
        1010,
        110,
        640,
        roadColor
    );

    DrawRectangle(
        2250,
        1350,
        1000,
        110,
        roadColor
    );

    // ==================================================
    // PRÉDIOS
    // ==================================================

    // Percorre os prédios e usa a Raylib para desenhar cada sprite na posição escolhida
    for (int i = 0; i < (int)buildings.size(); i++) {
        DrawTexturePro(
            cityAtlas,
            buildingSprites[i],
            buildings[i],
            {0.0f, 0.0f},
            0.0f,
            WHITE
        );
    }

    // ==================================================
    // DEPÓSITO DA RACCOON EXPRESS
    // ==================================================

    Rectangle depotSprite = {
        192.0f,
        170.0f,
        64.0f,
        54.0f
    };

    DrawTexturePro(
        cityAtlas,
        depotSprite,
        depot,
        {0.0f, 0.0f},
        0.0f,
        WHITE
    );

    DrawText(
        "RACCOON EXPRESS",
        1400,
        680,
        18,
        WHITE
    );

    // ==================================================
    // ÁREA DE RETIRADA
    // ==================================================

    // Usa transparência para destacar a área sem esconder o mapa
    Color pickupColor = {
        100,
        190,
        255,
        80
    };

    DrawRectangleRec(
        pickupArea,
        pickupColor
    );

    DrawRectangleLinesEx(
        pickupArea,
        4.0f,
        SKYBLUE
    );

    DrawText(
        "RETIRADA",
        1440,
        915,
        18,
        WHITE
    );

    // Desenha uma borda para marcar o limite externo do mapa
    DrawRectangleLinesEx(
        {
            0.0f,
            0.0f,
            (float)width,
            (float)height
        },
        5.0f,
        DARKGRAY
    );

    // ==================================================
    // DIVISÃO DO MAPA
    // Serve apenas para localizar cada parte durante os ajustes
    // ==================================================

    bool showChunks = false;

    if (showChunks) {
        // Parte superior esquerda - VERMELHO
        DrawRectangleLinesEx(
            {0.0f, 0.0f, 730.0f, 900.0f},
            6.0f,
            RED
        );

        DrawText(
            "SUPERIOR ESQUERDA",
            20,
            20,
            24,
            RED
        );

        // Parte superior central - LARANJA
        DrawRectangleLinesEx(
            {730.0f, 0.0f, 990.0f, 900.0f},
            6.0f,
            ORANGE
        );

        DrawText(
            "SUPERIOR CENTRAL",
            750,
            20,
            24,
            ORANGE
        );

        // Centro direito - AMARELO
        DrawRectangleLinesEx(
            {1720.0f, 0.0f, 510.0f, 900.0f},
            6.0f,
            YELLOW
        );

        DrawText(
            "CENTRO DIREITO",
            1740,
            20,
            24,
            YELLOW
        );

        // Parte superior direita - VERDE
        DrawRectangleLinesEx(
            {2230.0f, 0.0f, 970.0f, 900.0f},
            6.0f,
            LIME
        );

        DrawText(
            "SUPERIOR DIREITA",
            2250,
            20,
            24,
            LIME
        );

        // Bloco inferior esquerdo - AZUL CLARO
        DrawRectangleLinesEx(
            {0.0f, 1010.0f, 1230.0f, 420.0f},
            6.0f,
            SKYBLUE
        );

        DrawText(
            "BLOCO INFERIOR ESQUERDO",
            20,
            1030,
            24,
            SKYBLUE
        );

        // Bloco inferior central - AZUL
        DrawRectangleLinesEx(
            {1230.0f, 1010.0f, 1000.0f, 530.0f},
            6.0f,
            BLUE
        );

        DrawText(
            "BLOCO INFERIOR CENTRAL",
            1250,
            1030,
            24,
            BLUE
        );

        // Bloco inferior direito - MAGENTA
        DrawRectangleLinesEx(
            {2230.0f, 1010.0f, 970.0f, 340.0f},
            6.0f,
            MAGENTA
        );

        DrawText(
            "BLOCO INFERIOR DIREITO",
            2250,
            1030,
            24,
            MAGENTA
        );

        // Parte mais baixa da cidade - MARROM
        DrawRectangleLinesEx(
            {0.0f, 1460.0f, 3200.0f, 340.0f},
            6.0f,
            DARKBROWN
        );

        DrawText(
            "PARTE MAIS BAIXA",
            20,
            1480,
            24,
            DARKBROWN
        );
    }

}

bool Map::checkCollision(Rectangle object) const {
    // Percorre todas as construções para procurar uma colisão
    for (const Rectangle& building : buildings) {

        // A Raylib compara os dois retângulos para saber se houve colisão
        if (CheckCollisionRecs(object, building)) {
            return true;
        }
    }

    // Colisão com o depósito
    if (CheckCollisionRecs(object, depot)) {
        return true;
    }

    // Se não encontrou nenhuma colisão
    return false;
}

bool Map::isInsidePickupArea(Vector2 point) const {
    // A Raylib verifica se o ponto informado está dentro da área de retirada
    return CheckCollisionPointRec(
        point,
        pickupArea
    );
}

int Map::getWidth() const {
    return width;
}

int Map::getHeight() const {
    return height;
}
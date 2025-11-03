#include <GL/glut.h>

void mirrorPolygonHorizontally(float height) {
    glScalef(1, -1, 1);
    glTranslatef(0, -height, 0);
}

void mirrorPolygonVertically(float width) {
    glScalef(-1, 1, 1);
    glTranslatef(-width, 0, 0);
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    // Layer 1: (Dasar)
    glColor3f(0.345f, 0.596f, 0.847f); // #5898D8
    glBegin(GL_POLYGON);
    glVertex2f(0, 732);
    glVertex2f(1100, 732);
    glVertex2f(1100, 0);
    glVertex2f(0, 0);
    glEnd();

    // Layer 2: (Awan1)
    glColor3f(0.662f, 0.753f, 0.878f); // #A9C0E0
    glBegin(GL_POLYGON);
    glVertex2f(0, 564);
    glVertex2f(36, 585);
    glVertex2f(19, 629);
    glVertex2f(33, 653);
    glVertex2f(85, 675);
    glVertex2f(105, 704);
    glVertex2f(144, 732);
    glVertex2f(0, 732);
    glEnd();

    // Layer 2: (Awan2)
    glColor3f(0.772f, 0.839f, 0.949f); // #C5D6F2
    glBegin(GL_POLYGON);
    glVertex2f(0, 528);
    glVertex2f(0, 464);
    glVertex2f(175, 474);
    glVertex2f(306, 509);
    glVertex2f(345, 510);
    glVertex2f(407, 553);
    glVertex2f(479, 576);
    glVertex2f(363, 574);
    glVertex2f(254, 531);
    glVertex2f(155, 518);
    glVertex2f(64, 514);
    glVertex2f(0, 528);
    glEnd();

    // Draw Layer 2 (Awan3)
    glColor3f(0.773f, 0.910f, 0.976f); // #D5E8F9
    glBegin(GL_POLYGON);
    glVertex2f(300, 616);
    glVertex2f(337, 640);
    glVertex2f(376, 624);
    glVertex2f(440, 625);
    glVertex2f(377, 586);
    glVertex2f(326, 576);
    glVertex2f(300, 616);
    glEnd();

    // Layer 2: (Awan4)
    glColor3f(0.611f, 0.769f, 0.961f); // #9CC4F5
    glBegin(GL_POLYGON);
    glVertex2f(449, 423);
    glVertex2f(448, 462);
    glVertex2f(631, 586);
    glVertex2f(680, 623);
    glVertex2f(655, 552);
    glVertex2f(680, 550);
    glVertex2f(632, 470);
    glVertex2f(606, 446);
    glVertex2f(602, 403);
    glVertex2f(499, 423);
    glEnd();

    // Layer 2: (Awan5)
    glColor3f(0.831f, 0.875f, 0.961f); // #D4DFF5
    glBegin(GL_POLYGON);
    glVertex2f(705, 573);
    glVertex2f(724, 597);
    glVertex2f(748, 602);
    glVertex2f(776, 600);
    glVertex2f(791, 606);
    glVertex2f(804, 553);
    glVertex2f(763, 558);
    glVertex2f(748, 581);
    glVertex2f(705, 573);
    glEnd();

    // Layer 2: (Awan6)
    glColor3f(0.850f, 0.847f, 0.867f); // #D9D8DD
    glBegin(GL_POLYGON);
    glVertex2f(827, 549);
    glVertex2f(864, 553);
    glVertex2f(947, 617);
    glVertex2f(976, 640);
    glVertex2f(1032, 611);
    glVertex2f(1100, 672);
    glVertex2f(1100, 732);
    glVertex2f(830, 732);
    glVertex2f(783, 649);
    glVertex2f(829, 647);
    glVertex2f(834, 609);
    glVertex2f(869, 599);
    glVertex2f(827, 549);
    glEnd();

     // Layer 3: (DasarLantai)
    mirrorPolygonHorizontally(732);
    glColor3f(0.596f, 0.518f, 0.420f); // #98846B
    glBegin(GL_POLYGON);
    glVertex2f(0, 580);
    glVertex2f(0, 732);
    glVertex2f(1100, 732);
    glVertex2f(1100, 580);
    glVertex2f(0, 580);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 4: (LantaiBesar1)
    mirrorPolygonHorizontally(732);
    glColor3f(0.811f, 0.733f, 0.576f); // #CFBB93
    glBegin(GL_POLYGON);
    glVertex2f(0, 620);
    glVertex2f(0, 732);
    glVertex2f(330, 732);
    glVertex2f(448, 620);
    glVertex2f(0, 620);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 4: (LantaiBesar2)
    mirrorPolygonHorizontally(732);
    glColor3f(0.811f, 0.733f, 0.576f); // #CFBB93
    glBegin(GL_POLYGON);
    glVertex2f(1100, 620);
    glVertex2f(1100, 732);
    glVertex2f(840, 732);
    glVertex2f(718, 620);
    glVertex2f(1100, 620);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 4: (LantaiKecil1)
    mirrorPolygonHorizontally(732);
    glColor3f(0.431f, 0.357f, 0.188f); // #6E5B30
    glBegin(GL_POLYGON);
    glVertex2f(0, 600);
    glVertex2f(460, 600);
    glVertex2f(448, 620);
    glVertex2f(0, 620);
    glVertex2f(0, 600);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 4: (LantaiKecil2)
    mirrorPolygonHorizontally(732);
    glColor3f(0.431f, 0.357f, 0.188f); // #6E5B30
    glBegin(GL_POLYGON);
    glVertex2f(1100, 620);
    glVertex2f(718, 620);
    glVertex2f(700, 600);
    glVertex2f(1100, 600);
    glVertex2f(1100, 620);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 5: (DasarBagunan)
    mirrorPolygonHorizontally(732);
    glColor3f(0.984f, 1.0f, 0.996f); // #FBFFFE
    glBegin(GL_POLYGON);
    glVertex2f(0, 240);
    glVertex2f(10, 580);
    glVertex2f(1090, 580);
    glVertex2f(1100, 240);
    glVertex2f(0, 240);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 5: (DasarBagunan2)
    mirrorPolygonHorizontally(732);
    glColor3f(0.984f, 1.0f, 0.996f); // #FBFFFE
    glBegin(GL_POLYGON);
    glVertex2f(650, 240);
    glVertex2f(670, 200);
    glVertex2f(560, 150);
    glVertex2f(450, 200);
    glVertex2f(460, 240);
    glVertex2f(650, 240);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 6: (Cat1)
    mirrorPolygonHorizontally(732);
    glColor3f(0.067f, 0.318f, 0.608f); // #11519B
    glBegin(GL_POLYGON);
    glVertex2f(0, 240);
    glVertex2f(130, 240);
    glVertex2f(130, 580);
    glVertex2f(10, 580);
    glVertex2f(0, 240);
    glEnd();
    mirrorPolygonHorizontally(732);
    // Layer 6: (Cat1.1)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.067f, 0.318f, 0.608f); // #11519B
    glBegin(GL_POLYGON);
    glVertex2f(0, 240);
    glVertex2f(130, 240);
    glVertex2f(130, 580);
    glVertex2f(10, 580);
    glVertex2f(0, 240);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 6: (Cat2.1)
    mirrorPolygonHorizontally(732);
    glColor3f(0.576f, 0.392f, 0.322f); // #936452
    glBegin(GL_POLYGON);
    glVertex2f(168, 319);
    glVertex2f(189, 319);
    glVertex2f(190, 376);
    glVertex2f(167, 377);
    glVertex2f(168, 319);
    glEnd();
    // Layer 6: (Cat2.2)
    glColor3f(0.478f, 0.267f, 0.153f); // #7a4427
    glBegin(GL_POLYGON);
    glVertex2f(323, 319);
    glVertex2f(344, 319);
    glVertex2f(344, 368);
    glVertex2f(323, 368);
    glVertex2f(323, 319);
    glEnd();
    // Layer 6: (Cat2.3)
    glColor3f(0.604f, 0.322f, 0.263f); // #9a5243
    glBegin(GL_POLYGON);
    glVertex2f(410, 320);
    glVertex2f(431, 320);
    glVertex2f(429, 364);
    glVertex2f(410, 365);
    glVertex2f(410, 320);
    glEnd();
    // Layer 6: (Cat2.4)
    glColor3f(0.576f, 0.392f, 0.322f); // #936452
    glBegin(GL_POLYGON);
    glVertex2f(171, 415);
    glVertex2f(192, 416);
    glVertex2f(192, 474);
    glVertex2f(171, 475);
    glVertex2f(171, 415);
    glEnd();
    // Layer 6: (Cat2.5)
    glColor3f(0.478f, 0.267f, 0.153f); // #7a4427
    glBegin(GL_POLYGON);
    glVertex2f(323, 415);
    glVertex2f(344, 415);
    glVertex2f(344, 468);
    glVertex2f(323, 470);
    glVertex2f(323, 415);
    glEnd();
    // Layer 6: (Cat2.6)
    glColor3f(0.604f, 0.322f, 0.263f); // #9a5243
    glBegin(GL_POLYGON);
    glVertex2f(412, 414);
    glVertex2f(432, 414);
    glVertex2f(432, 467);
    glVertex2f(412, 468);
    glVertex2f(412, 414);
    glEnd();
    // Layer 6: (Cat2.7)
    glColor3f(0.576f, 0.392f, 0.322f); // #936452
    glBegin(GL_POLYGON);
    glVertex2f(172, 515);
    glVertex2f(192, 515);
    glVertex2f(193, 571);
    glVertex2f(174, 571);
    glEnd();
    // Layer 6: (Cat2.8)
    glColor3f(0.478f, 0.267f, 0.153f); // #7a4427
    glBegin(GL_POLYGON);
    glVertex2f(320, 516);
    glVertex2f(344, 515);
    glVertex2f(346, 575);
    glVertex2f(324, 575);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 6: (Cat3.1)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.576f, 0.392f, 0.322f); // #936452
    glBegin(GL_POLYGON);
    glVertex2f(168, 319);
    glVertex2f(189, 319);
    glVertex2f(190, 376);
    glVertex2f(167, 377);
    glVertex2f(168, 319);
    glEnd();
    // Layer 6: (Cat3.2)
    glColor3f(0.478f, 0.267f, 0.153f); // #7a4427
    glBegin(GL_POLYGON);
    glVertex2f(323, 319);
    glVertex2f(344, 319);
    glVertex2f(344, 368);
    glVertex2f(323, 368);
    glVertex2f(323, 319);
    glEnd();
    // Layer 6: (Cat33)
    glColor3f(0.604f, 0.322f, 0.263f); // #9a5243
    glBegin(GL_POLYGON);
    glVertex2f(410, 320);
    glVertex2f(431, 320);
    glVertex2f(429, 364);
    glVertex2f(410, 365);
    glVertex2f(410, 320);
    glEnd();
    // Layer 6: (Cat3.4)
    glColor3f(0.576f, 0.392f, 0.322f); // #936452
    glBegin(GL_POLYGON);
    glVertex2f(171, 415);
    glVertex2f(192, 416);
    glVertex2f(192, 474);
    glVertex2f(171, 475);
    glVertex2f(171, 415);
    glEnd();
    // Layer 6: (Cat3.5)
    glColor3f(0.478f, 0.267f, 0.153f); // #7a4427
    glBegin(GL_POLYGON);
    glVertex2f(323, 415);
    glVertex2f(344, 415);
    glVertex2f(344, 468);
    glVertex2f(323, 470);
    glVertex2f(323, 415);
    glEnd();
    // Layer 6: (Cat3.6)
    glColor3f(0.604f, 0.322f, 0.263f); // #9a5243
    glBegin(GL_POLYGON);
    glVertex2f(412, 414);
    glVertex2f(432, 414);
    glVertex2f(432, 467);
    glVertex2f(412, 468);
    glVertex2f(412, 414);
    glEnd();
    // Layer 6: (Cat3.7)
    glColor3f(0.576f, 0.392f, 0.322f); // #936452
    glBegin(GL_POLYGON);
    glVertex2f(172, 515);
    glVertex2f(192, 515);
    glVertex2f(193, 571);
    glVertex2f(174, 571);
    glEnd();
    // Layer 6: (Cat3.8)
    glColor3f(0.478f, 0.267f, 0.153f); // #7a4427
    glBegin(GL_POLYGON);
    glVertex2f(320, 516);
    glVertex2f(344, 515);
    glVertex2f(346, 575);
    glVertex2f(324, 575);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 7: (Pilar1)
    mirrorPolygonHorizontally(732);
    glColor3f(0.380f, 0.431f, 0.463f); // #616E76
    glBegin(GL_POLYGON);
    glVertex2f(130, 240);
    glVertex2f(140, 240);
    glVertex2f(140, 580);
    glVertex2f(130, 580);
    glVertex2f(130, 240);
    glEnd();
    mirrorPolygonHorizontally(732);
    // Layer 7: (Pilar1.1)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.380f, 0.431f, 0.463f); // #616E76
    glBegin(GL_POLYGON);
    glVertex2f(130, 240);
    glVertex2f(140, 240);
    glVertex2f(140, 580);
    glVertex2f(130, 580);
    glVertex2f(130, 240);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 7: (Pilar2)
    mirrorPolygonHorizontally(732);
    glColor3f(0.380f, 0.431f, 0.463f); // #616E76
    glBegin(GL_POLYGON);
    glVertex2f(250, 240);
    glVertex2f(260, 240);
    glVertex2f(260, 580);
    glVertex2f(250, 580);
    glVertex2f(250, 240);
    glEnd();
    mirrorPolygonHorizontally(732);
    // Layer 7: (Pilar2.1)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.380f, 0.431f, 0.463f); // #616E76
    glBegin(GL_POLYGON);
    glVertex2f(250, 240);
    glVertex2f(260, 240);
    glVertex2f(260, 580);
    glVertex2f(250, 580);
    glVertex2f(250, 240);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 7: (Pilar3)
    mirrorPolygonHorizontally(732);
    glColor3f(0.380f, 0.431f, 0.463f); // #616E76
    glBegin(GL_POLYGON);
    glVertex2f(370, 240);
    glVertex2f(380, 240);
    glVertex2f(380, 580);
    glVertex2f(370, 580);
    glVertex2f(370, 240);
    glEnd();
    mirrorPolygonHorizontally(732);
    // Layer 7: (Pilar3.1)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.380f, 0.431f, 0.463f); // #616E76
    glBegin(GL_POLYGON);
    glVertex2f(370, 240);
    glVertex2f(380, 240);
    glVertex2f(380, 580);
    glVertex2f(370, 580);
    glVertex2f(370, 240);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 7: (Pilar4)
    mirrorPolygonHorizontally(732);
    glColor3f(0.576f, 0.615f, 0.623f); // #939D9F
    glBegin(GL_POLYGON);
    glVertex2f(495, 210);
    glVertex2f(500, 200);
    glVertex2f(500, 580);
    glVertex2f(490, 580);
    glVertex2f(495, 210);
    glEnd();
    mirrorPolygonHorizontally(732);
    // Layer 7: (Pilar4.1)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.576f, 0.615f, 0.623f); // #939D9F
    glBegin(GL_POLYGON);
    glVertex2f(495, 210);
    glVertex2f(500, 200);
    glVertex2f(500, 580);
    glVertex2f(490, 580);
    glVertex2f(495, 210);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 7: (Atap1)
    mirrorPolygonHorizontally(732);
    glColor3f(0.031f, 0.078f, 0.145f); // #081325
    glBegin(GL_POLYGON);
    glVertex2f(452, 236);
    glVertex2f(471, 236);
    glVertex2f(459, 198);
    glVertex2f(446, 205);
    glVertex2f(452, 236);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 7: (Atap2)
    mirrorPolygonHorizontally(732);
    glColor3f(0.024f, 0.016f, 0.016f); // #060404
    glBegin(GL_POLYGON);
    glVertex2f(645, 244);
    glVertex2f(655, 235);
    glVertex2f(666, 200);
    glVertex2f(655, 200);
    glVertex2f(642, 237);
    glVertex2f(645, 244);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 7: (Atap3)
    mirrorPolygonHorizontally(732);
    glColor3f(0.027f, 0.125f, 0.235f); // #07203c
    glBegin(GL_POLYGON);
    glVertex2f(447, 205);
    glVertex2f(466, 222);
    glVertex2f(557, 174);
    glVertex2f(556, 145);
    glVertex2f(447, 205);
    glEnd();
    mirrorPolygonHorizontally(732);
    // Layer 7: (Atap3.1)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.027f, 0.125f, 0.235f); // #07203c
    glBegin(GL_POLYGON);
    glVertex2f(447, 205);
    glVertex2f(466, 222);
    glVertex2f(557, 174);
    glVertex2f(556, 145);
    glVertex2f(447, 205);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 7: (Atap4)
    mirrorPolygonHorizontally(732);
    glColor3f(0.031f, 0.051f, 0.090f); // #080d17
    glBegin(GL_POLYGON);
    glVertex2f(8, 258);
    glVertex2f(0, 237);
    glVertex2f(468, 238);
    glVertex2f(469, 256);
    glVertex2f(8, 258);
    glEnd();
    mirrorPolygonHorizontally(732);
    // Layer 7: (Atap4)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.031f, 0.051f, 0.090f); // #080d17
    glBegin(GL_POLYGON);
    glVertex2f(8, 258);
    glVertex2f(0, 237);
    glVertex2f(468, 238);
    glVertex2f(469, 256);
    glVertex2f(8, 258);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 7: (Atap5)
    mirrorPolygonHorizontally(732);
    glColor3f(0.369f, 0.353f, 0.306f); // #5e5a4e
    glBegin(GL_POLYGON);
    glVertex2f(495, 234);
    glVertex2f(618, 238);
    glVertex2f(617, 262);
    glVertex2f(496, 260);
    glVertex2f(495, 234);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 7: (Atap6)
    mirrorPolygonHorizontally(732);
    glColor3f(0.369f, 0.353f, 0.306f); // #5e5a4e
    glBegin(GL_POLYGON);
    glVertex2f(489, 383);
    glVertex2f(628, 377);
    glVertex2f(640, 360);
    glVertex2f(481, 361);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 7: (Atap7)
    mirrorPolygonHorizontally(732);
    glColor3f(0.369f, 0.353f, 0.306f); // #5e5a4e
    glBegin(GL_POLYGON);
    glVertex2f(492, 489);
    glVertex2f(625, 487);
    glVertex2f(688, 458);
    glVertex2f(435, 461);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 7: (Atap8)
    mirrorPolygonHorizontally(732);
    glColor3f(0.447f, 0.404f, 0.337f); // #726756
    glBegin(GL_POLYGON);
    glVertex2f(96, 283);
    glVertex2f(133, 301);
    glVertex2f(490, 300);
    glVertex2f(489, 283);
    glEnd();
    mirrorPolygonHorizontally(732);
    // Layer 7: (Atap8.1)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.447f, 0.404f, 0.337f); // #726756
    glBegin(GL_POLYGON);
    glVertex2f(96, 283);
    glVertex2f(133, 301);
    glVertex2f(490, 300);
    glVertex2f(489, 283);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 7: (Teras1)
    mirrorPolygonHorizontally(732);
    glColor3f(0.796f, 0.761f, 0.694f); // #cbc2b1
    glBegin(GL_POLYGON);
    glVertex2f(491, 569);
    glVertex2f(482, 582);
    glVertex2f(643, 583);
    glVertex2f(634, 572);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 7: (Balkon1)
    mirrorPolygonHorizontally(732);
    glColor3f(0.576f, 0.600f, 0.608f); // #92999b
    glBegin(GL_POLYGON);
    glVertex2f(109, 362);
    glVertex2f(109, 390);
    glVertex2f(186, 391);
    glVertex2f(186, 362);
    glVertex2f(109, 362);
    glEnd();
    // Layer 7: (Balkon1.1)
    glColor3f(0.576f, 0.600f, 0.608f); // #92999b
    glBegin(GL_POLYGON);
    glVertex2f(305, 363);
    glVertex2f(310, 395);
    glVertex2f(441, 397);
    glVertex2f(435, 362);
    glVertex2f(305, 363);
    glEnd();
    // Layer 7: (Balkon1.2)
    glColor3f(0.576f, 0.600f, 0.608f); // #92999b
    glBegin(GL_POLYGON);
    glVertex2f(117, 466);
    glVertex2f(121, 492);
    glVertex2f(196, 493);
    glVertex2f(194, 464);
    glVertex2f(117, 466);
    glEnd();
    // Layer 7: (Balkon1.3)
    glColor3f(0.576f, 0.600f, 0.608f); // #92999b
    glBegin(GL_POLYGON);
    glVertex2f(306, 465);
    glVertex2f(308, 495);
    glVertex2f(440, 493);
    glVertex2f(437, 464);
    glVertex2f(306, 465);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 7: (Balkon2)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.576f, 0.600f, 0.608f); // #92999b
    glBegin(GL_POLYGON);
    glVertex2f(109, 362);
    glVertex2f(109, 390);
    glVertex2f(186, 391);
    glVertex2f(186, 362);
    glVertex2f(109, 362);
    glEnd();
    // Layer 7: (Balkon2.1)
    glColor3f(0.576f, 0.600f, 0.608f); // #92999b
    glBegin(GL_POLYGON);
    glVertex2f(305, 363);
    glVertex2f(310, 395);
    glVertex2f(441, 397);
    glVertex2f(435, 362);
    glVertex2f(305, 363);
    glEnd();
    // Layer 7: (Balkon2.2)
    glColor3f(0.576f, 0.600f, 0.608f); // #92999b
    glBegin(GL_POLYGON);
    glVertex2f(117, 466);
    glVertex2f(121, 492);
    glVertex2f(196, 493);
    glVertex2f(194, 464);
    glVertex2f(117, 466);
    glEnd();
    // Layer 7: (Balkon23)
    glColor3f(0.576f, 0.600f, 0.608f); // #92999b
    glBegin(GL_POLYGON);
    glVertex2f(306, 465);
    glVertex2f(308, 495);
    glVertex2f(440, 493);
    glVertex2f(437, 464);
    glVertex2f(306, 465);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 8: (Detail1)
    mirrorPolygonHorizontally(732);
    glColor3f(0.662f, 0.573f, 0.102f); // #a9921a
    glBegin(GL_POLYGON);
    glVertex2f(540, 197);
    glVertex2f(541, 224);
    glVertex2f(570, 225);
    glVertex2f(570, 197);
    glVertex2f(540, 197);
    glEnd();
    glColor3f(0.223f, 0.114f, 0.0f); // #391d00
    glBegin(GL_POLYGON);
    glVertex2f(549, 201);
    glVertex2f(558, 201);
    glVertex2f(554, 215);
    glVertex2f(544, 219);
    glVertex2f(556, 222);
    glVertex2f(565, 221);
    glVertex2f(565, 216);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 8: (Detail2)
    mirrorPolygonHorizontally(732);
    glColor3f(0.953f, 0.906f, 0.796f); // #f3e7cb
    glLineWidth(3.0f);
    glEnable(GL_LINE_STIPPLE);
    glLineStipple(1, 0xF0F0);
    glBegin(GL_LINES);
    glVertex2f(1, 586);
    glVertex2f(408, 587);
    glEnd();
    glBegin(GL_LINES);
    glVertex2f(408, 587);
    glVertex2f(419, 577);
    glEnd();
    mirrorPolygonHorizontally(732);
    glDisable(GL_LINE_STIPPLE);
    glLineWidth(1.0f);
    // Layer 8: (Detail2.1)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.953f, 0.906f, 0.796f); // #f3e7cb
    glLineWidth(3.0f);
    glEnable(GL_LINE_STIPPLE);
    glLineStipple(1, 0xF0F0);
    glBegin(GL_LINES);
    glVertex2f(1, 586);
    glVertex2f(408, 587);
    glEnd();
    glBegin(GL_LINES);
    glVertex2f(408, 587);
    glVertex2f(419, 577);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);
    glDisable(GL_LINE_STIPPLE);
    glLineWidth(1.0f);

    // Layer 8: (Detail3)
    mirrorPolygonHorizontally(732);
    glColor3f(0.470f, 0.470f, 0.470f); // #787877
    glBegin(GL_POLYGON);
    glVertex2f(147, 318);
    glVertex2f(164, 319);
    glVertex2f(164, 353);
    glVertex2f(147, 353);
    glVertex2f(147, 318);
    glEnd();
    // Layer 8: (Detail3.1)
    glBegin(GL_POLYGON);
    glVertex2f(191, 307);
    glVertex2f(192, 352);
    glVertex2f(242, 353);
    glVertex2f(242, 307);
    glVertex2f(191, 307);
    glEnd();
    // Layer 8: (Detail3.2)
    glBegin(GL_POLYGON);
    glVertex2f(271, 307);
    glVertex2f(271, 352);
    glVertex2f(318, 351);
    glVertex2f(318, 306);
    glVertex2f(271, 307);
    glEnd();
    // Layer 8: (Detail3.3)
    glBegin(GL_POLYGON);
    glVertex2f(435, 306);
    glVertex2f(437, 338);
    glVertex2f(482, 336);
    glVertex2f(482, 306);
    glVertex2f(435, 306);
    glEnd();

    // Layer 8: (Detail4)
    glBegin(GL_POLYGON);
    glVertex2f(142, 404);
    glVertex2f(164, 402);
    glVertex2f(166, 447);
    glVertex2f(144, 449);
    glVertex2f(142, 404);
    glEnd();
    // Layer 8: (Detail4.1)
    glBegin(GL_POLYGON);
    glVertex2f(195, 402);
    glVertex2f(197, 448);
    glVertex2f(242, 448);
    glVertex2f(244, 405);
    glVertex2f(195, 402);
    glEnd();
    // Layer 8: (Detail4.2)
    glBegin(GL_POLYGON);
    glVertex2f(269, 404);
    glVertex2f(269, 449);
    glVertex2f(320, 449);
    glVertex2f(320, 402);
    glVertex2f(269, 404);
    glEnd();
    // Layer 8: (Detail4.3)
    glBegin(GL_POLYGON);
    glVertex2f(437, 401);
    glVertex2f(438, 452);
    glVertex2f(487, 453);
    glVertex2f(485, 397);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 8: (Detail5)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.470f, 0.470f, 0.470f); // #787877
    glBegin(GL_POLYGON);
    glVertex2f(147, 318);
    glVertex2f(164, 319);
    glVertex2f(164, 353);
    glVertex2f(147, 353);
    glVertex2f(147, 318);
    glEnd();
    // Layer 8: (Detail5.1)
    glBegin(GL_POLYGON);
    glVertex2f(191, 307);
    glVertex2f(192, 352);
    glVertex2f(242, 353);
    glVertex2f(242, 307);
    glVertex2f(191, 307);
    glEnd();
    // Layer 8: (Detail5.2)
    glBegin(GL_POLYGON);
    glVertex2f(271, 307);
    glVertex2f(271, 352);
    glVertex2f(318, 351);
    glVertex2f(318, 306);
    glVertex2f(271, 307);
    glEnd();
    // Layer 8: (Detail5.3)
    glBegin(GL_POLYGON);
    glVertex2f(435, 306);
    glVertex2f(437, 338);
    glVertex2f(482, 336);
    glVertex2f(482, 306);
    glVertex2f(435, 306);
    glEnd();

    // Layer 8: (Detail6)
    glBegin(GL_POLYGON);
    glVertex2f(142, 404);
    glVertex2f(164, 402);
    glVertex2f(166, 447);
    glVertex2f(144, 449);
    glVertex2f(142, 404);
    glEnd();
    // Layer 8: (Detail6.1)
    glBegin(GL_POLYGON);
    glVertex2f(195, 402);
    glVertex2f(197, 448);
    glVertex2f(242, 448);
    glVertex2f(244, 405);
    glVertex2f(195, 402);
    glEnd();
    // Layer 8: (Detail6.2)
    glBegin(GL_POLYGON);
    glVertex2f(269, 404);
    glVertex2f(269, 449);
    glVertex2f(320, 449);
    glVertex2f(320, 402);
    glVertex2f(269, 404);
    glEnd();
    // Layer 8: (Detail6.3)
    glBegin(GL_POLYGON);
    glVertex2f(437, 401);
    glVertex2f(438, 452);
    glVertex2f(487, 453);
    glVertex2f(485, 397);
    glEnd();
    mirrorPolygonVertically(1100);
    mirrorPolygonHorizontally(732);

    // Layer 8: (Detail7)
    mirrorPolygonHorizontally(732);
    glColor3f(0.200f, 0.231f, 0.282f); // #333b48
    glBegin(GL_POLYGON);
    glVertex2f(501, 306);
    glVertex2f(609, 308);
    glVertex2f(607, 334);
    glVertex2f(502, 336);
    glVertex2f(501, 306);
    glEnd();
    // Layer 8: (Detail7.1)
    glBegin(GL_POLYGON);
    glVertex2f(504, 402);
    glVertex2f(505, 449);
    glVertex2f(613, 449);
    glVertex2f(610, 402);
    glVertex2f(504, 402);
    glEnd();
    // Layer 8: (Detail7.2)
    glBegin(GL_POLYGON);
    glVertex2f(504, 505);
    glVertex2f(503, 565);
    glVertex2f(610, 566);
    glVertex2f(607, 502);
    glEnd();
    mirrorPolygonHorizontally(732);

    // Layer 8: (Detail8)
    mirrorPolygonHorizontally(732);
    glColor3f(0.729f, 0.756f, 0.753f);
    glLineWidth(3.0f);
    glBegin(GL_LINES);
    glVertex2f(504, 306); glVertex2f(607, 306);
    glVertex2f(504, 319); glVertex2f(606, 319);
    glVertex2f(517, 307); glVertex2f(517, 332);
    glVertex2f(533, 307); glVertex2f(534, 332);
    glVertex2f(553, 307); glVertex2f(553, 332);
    glVertex2f(577, 306); glVertex2f(577, 333);
    glVertex2f(590, 307); glVertex2f(589, 332);
    glVertex2f(545, 322); glVertex2f(545, 332);
    glVertex2f(563, 321); glVertex2f(562, 334);
    glEnd();
    // Layer 8: (Detail8.1)
    glBegin(GL_LINES);
    glVertex2f(502, 401); glVertex2f(607, 403);
    glVertex2f(503, 413); glVertex2f(607, 414);
    glVertex2f(517, 401); glVertex2f(517, 449);
    glVertex2f(533, 401); glVertex2f(534, 451);
    glVertex2f(556, 402); glVertex2f(556, 449);
    glVertex2f(576, 402); glVertex2f(576, 448);
    glVertex2f(593, 402); glVertex2f(593, 451);
    glVertex2f(607, 402); glVertex2f(607, 447);
    glEnd();
    // Layer 8: (Detail8.2)
    glBegin(GL_LINES);
    glVertex2f(505, 507); glVertex2f(605, 505);
    glVertex2f(506, 517); glVertex2f(605, 513);
    glVertex2f(505, 546); glVertex2f(536, 545);
    glVertex2f(575, 545); glVertex2f(605, 545);
    glVertex2f(503, 563); glVertex2f(535, 565);
    glVertex2f(576, 564); glVertex2f(607, 562);
    glVertex2f(521, 505); glVertex2f(520, 565);
    glVertex2f(538, 506); glVertex2f(536, 565);
    glVertex2f(554, 504); glVertex2f(554, 565);
    glVertex2f(573, 504); glVertex2f(573, 565);
    glVertex2f(590, 503); glVertex2f(589, 563);
    glVertex2f(606, 503); glVertex2f(607, 561);
    glVertex2f(503, 506); glVertex2f(503, 561);
    glEnd();
    mirrorPolygonHorizontally(732);
    glLineWidth(1.0f);

    // Layer 8: (Detail9)
    mirrorPolygonHorizontally(732);
    glColor3f(0.835f, 0.870f, 0.905f); // #d5dee7
    glLineWidth(3.0f); // Atur lebar garis menjadi 3.0
    glBegin(GL_LINES);
    glVertex2f(217, 308); glVertex2f(218, 350);
    glVertex2f(193, 329); glVertex2f(240, 331);
    glVertex2f(299, 308); glVertex2f(299, 348);
    glVertex2f(276, 328); glVertex2f(314, 329);
    glVertex2f(441, 320); glVertex2f(479, 318);
    glVertex2f(461, 307); glVertex2f(462, 332);
    glVertex2f(156, 309); glVertex2f(156, 351);
    glVertex2f(156, 406); glVertex2f(156, 448);
    glVertex2f(162, 502); glVertex2f(160, 543);
    glVertex2f(221, 405); glVertex2f(220, 444);
    glVertex2f(199, 422); glVertex2f(239, 426);
    glVertex2f(295, 406); glVertex2f(296, 448);
    glVertex2f(277, 429); glVertex2f(313, 427);
    glVertex2f(465, 403); glVertex2f(464, 446);
    glVertex2f(443, 425); glVertex2f(483, 428);
    glEnd();
    // Layer 8: (Detail9.1)
    glBegin(GL_LINES);
    glVertex2f(148, 505); glVertex2f(148, 541);
    glVertex2f(168, 503); glVertex2f(168, 536);
    glVertex2f(198, 505); glVertex2f(197, 547);
    glVertex2f(212, 503); glVertex2f(213, 546);
    glVertex2f(229, 504); glVertex2f(229, 548);
    glVertex2f(244, 504); glVertex2f(244, 548);
    glVertex2f(273, 504); glVertex2f(273, 546);
    glVertex2f(288, 502); glVertex2f(288, 548);
    glVertex2f(305, 507); glVertex2f(305, 541);
    glVertex2f(349, 499); glVertex2f(349, 532);
    glVertex2f(366, 501); glVertex2f(365, 534);
    glVertex2f(386, 502); glVertex2f(386, 546);
    glVertex2f(408, 500); glVertex2f(406, 545);
    glVertex2f(422, 502); glVertex2f(422, 545);
    glVertex2f(454, 503); glVertex2f(452, 544);
    glVertex2f(470, 502); glVertex2f(472, 544);
    glVertex2f(148, 538); glVertex2f(170, 538);
    glVertex2f(150, 522); glVertex2f(167, 518);
    glVertex2f(201, 518); glVertex2f(245, 514);
    glVertex2f(200, 548); glVertex2f(245, 549);
    glVertex2f(275, 549); glVertex2f(306, 546);
    glVertex2f(276, 515); glVertex2f(305, 515);
    glVertex2f(276, 505); glVertex2f(303, 506);
    glVertex2f(354, 516); glVertex2f(371, 515);
    glVertex2f(352, 535); glVertex2f(363, 536);
    glVertex2f(389, 515); glVertex2f(487, 515);
    glVertex2f(388, 500); glVertex2f(487, 500);
    glVertex2f(386, 544); glVertex2f(488, 546);
    glEnd();
    mirrorPolygonHorizontally(732);
    glLineWidth(1.0f);

    // Layer 8: (Detail10)
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glColor3f(0.835f, 0.870f, 0.905f); // #d5dee7
    glLineWidth(3.0f); // Atur lebar garis menjadi 3.0
    glBegin(GL_LINES);
    glVertex2f(217, 308); glVertex2f(218, 350);
    glVertex2f(193, 329); glVertex2f(240, 331);
    glVertex2f(299, 308); glVertex2f(299, 348);
    glVertex2f(276, 328); glVertex2f(314, 329);
    glVertex2f(441, 320); glVertex2f(479, 318);
    glVertex2f(461, 307); glVertex2f(462, 332);
    glVertex2f(156, 309); glVertex2f(156, 351);
    glVertex2f(156, 406); glVertex2f(156, 448);
    glVertex2f(162, 502); glVertex2f(160, 543);
    glVertex2f(221, 405); glVertex2f(220, 444);
    glVertex2f(199, 422); glVertex2f(239, 426);
    glVertex2f(295, 406); glVertex2f(296, 448);
    glVertex2f(277, 429); glVertex2f(313, 427);
    glVertex2f(465, 403); glVertex2f(464, 446);
    glVertex2f(443, 425); glVertex2f(483, 428);
    glEnd();
    // Layer 8: (Detail10.1)
    glBegin(GL_LINES);
    glVertex2f(148, 505); glVertex2f(148, 541);
    glVertex2f(168, 503); glVertex2f(168, 536);
    glVertex2f(198, 505); glVertex2f(197, 547);
    glVertex2f(212, 503); glVertex2f(213, 546);
    glVertex2f(229, 504); glVertex2f(229, 548);
    glVertex2f(244, 504); glVertex2f(244, 548);
    glVertex2f(273, 504); glVertex2f(273, 546);
    glVertex2f(288, 502); glVertex2f(288, 548);
    glVertex2f(305, 507); glVertex2f(305, 541);
    glVertex2f(349, 499); glVertex2f(349, 532);
    glVertex2f(366, 501); glVertex2f(365, 534);
    glVertex2f(386, 502); glVertex2f(386, 546);
    glVertex2f(408, 500); glVertex2f(406, 545);
    glVertex2f(422, 502); glVertex2f(422, 545);
    glVertex2f(454, 503); glVertex2f(452, 544);
    glVertex2f(470, 502); glVertex2f(472, 544);
    glVertex2f(148, 538); glVertex2f(170, 538);
    glVertex2f(150, 522); glVertex2f(167, 518);
    glVertex2f(201, 518); glVertex2f(245, 514);
    glVertex2f(200, 548); glVertex2f(245, 549);
    glVertex2f(275, 549); glVertex2f(306, 546);
    glVertex2f(276, 515); glVertex2f(305, 515);
    glVertex2f(276, 505); glVertex2f(303, 506);
    glVertex2f(354, 516); glVertex2f(371, 515);
    glVertex2f(352, 535); glVertex2f(363, 536);
    glVertex2f(389, 515); glVertex2f(487, 515);
    glVertex2f(388, 500); glVertex2f(487, 500);
    glVertex2f(386, 544); glVertex2f(488, 546);
    glEnd();
    mirrorPolygonHorizontally(732);
    mirrorPolygonVertically(1100);
    glLineWidth(1.0f);


    glFlush();
}

void reshape(int w, int h) {
    glViewport(0, 0, w, h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, w, 0, h);
    glMatrixMode(GL_MODELVIEW);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(1100, 732);
    glutCreateWindow("TTS_672021159");
    glClearColor(0.0, 0.0, 0.0, 1.0);

    glutDisplayFunc(display);
    glutReshapeFunc(reshape);

    glutMainLoop();

    return 0;
}

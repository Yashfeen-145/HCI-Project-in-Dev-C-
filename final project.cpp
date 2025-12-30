#include <graphics.h>
#include <conio.h>
#include <dos.h> // for delay()

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    // --- ANIMATION LOOP ---
    for (int move = 0; move < 200; move += 5) {
        cleardevice(); // clear previous frame
        setbkcolor(LIGHTCYAN); // Sky background
        cleardevice();

        // --- SUN ---
        setcolor(YELLOW);
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(80, 80, 40, 40); // Sun

        // --- CLOUDS ---
        setcolor(WHITE);
        setfillstyle(SOLID_FILL, WHITE);
        fillellipse(180, 90, 25, 15);
        fillellipse(200, 80, 25, 20);
        fillellipse(220, 90, 25, 15);

        fillellipse(450, 60, 30, 18);
        fillellipse(470, 50, 25, 15);
        fillellipse(490, 60, 30, 18);

        // --- GRASS / GROUND ---
        setcolor(GREEN);
        setfillstyle(SOLID_FILL, GREEN);
        bar(0, 450, getmaxx(), getmaxy()); // Ground

        // --- TREE ---
        setfillstyle(SOLID_FILL, BROWN);
        bar(100, 350, 120, 450); // Tree trunk

        setfillstyle(SOLID_FILL, GREEN);
        fillellipse(110, 330, 40, 40); // Tree leaves
        fillellipse(80, 340, 30, 30);
        fillellipse(140, 340, 30, 30);

        // --- CHARACTER ---
        int x = 200 + move; // Move horizontally

        // HEAD
        setcolor(BLACK);
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(x + 120, 200, 50, 60);

        // EYES
        setfillstyle(SOLID_FILL, WHITE);
        fillellipse(x + 100, 190, 10, 8);
        fillellipse(x + 140, 190, 10, 8);

        setfillstyle(SOLID_FILL, BLACK);
        fillellipse(x + 100, 190, 4, 4);
        fillellipse(x + 140, 190, 4, 4);

        // MOUTH (smiling)
        setcolor(RED);
        arc(x + 120, 210, 200, 340, 15);

        // BODY
        setcolor(BLACK);
        setfillstyle(SOLID_FILL, LIGHTBLUE);
        rectangle(x + 70, 260, x + 170, 370);
        floodfill(x + 100, 300, BLACK);

        // ARMS (simple waving animation)
setcolor(BLACK);
if (move % 20 < 10) {
    // arm up
    line(x + 70, 270, x + 40, 230);
} else {
    // arm down
    line(x + 70, 270, x + 40, 310);
}
line(x + 170, 270, x + 200, 310);

// HANDS
setfillstyle(SOLID_FILL, LIGHTRED);
fillellipse(x + 40, 310, 10, 10);
fillellipse(x + 200, 310, 10, 10);


        // LEGS
        setfillstyle(SOLID_FILL, DARKGRAY);
        rectangle(x + 90, 370, x + 110, 440);
        rectangle(x + 130, 370, x + 150, 440);
        floodfill(x + 95, 380, BLACK);
        floodfill(x + 135, 380, BLACK);

        // SHOES
        setfillstyle(SOLID_FILL, BROWN);
        bar(x + 80, 440, x + 120, 450);
        bar(x + 120, 440, x + 160, 450);

        // HAT
        setfillstyle(SOLID_FILL, BLUE);
        bar(x + 70, 140, x + 170, 155);
        int hat[8] = {x + 85, 140, x + 155, 140, x + 140, 110, x + 100, 110};
        fillpoly(4, hat);

        // NECK
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(x + 120, 250, 10, 10);

        // BELT
        setfillstyle(SOLID_FILL, BLACK);
        bar(x + 70, 330, x + 170, 340);

        // BUTTONS
        setfillstyle(SOLID_FILL, RED);
        fillellipse(x + 120, 280, 4, 4);
        fillellipse(x + 120, 305, 4, 4);
        fillellipse(x + 120, 330, 4, 4);

        delay(120); // control animation speed
    }

    getch();
    closegraph();
    return 0;
}


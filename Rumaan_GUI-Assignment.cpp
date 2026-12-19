#include"raylib.h"
#include<string>
using namespace std;

const int n1 = 32;
const int n2 = 17;
string name = "Rumaan";
string roll = "260201080";
string section = "CS-07-A";
string title = "CHROME PIXEL ART";
string theme = "Theme: Technology and web browsers";

int art[n1][n1] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 7, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7, 7, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 0, 0, 0, 0},
    {0, 0, 0, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7, 0, 0, 0},
    {0, 0, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7, 0, 0},
    {0, 0, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 4, 4, 4, 4, 4, 4, 4, 4, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 0, 0},
    {0, 0, 7, 1, 1, 1, 1, 1, 1, 1, 1, 4, 4, 6, 6, 6, 6, 6, 6, 4, 4, 1, 1, 1, 1, 1, 1, 1, 1, 7, 0, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 2, 4, 4, 6, 5, 5, 5, 5, 5, 5, 6, 4, 4, 1, 1, 1, 1, 3, 3, 3, 3, 9, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 4, 4, 6, 5, 5, 5, 5, 5, 5, 5, 5, 6, 4, 4, 1, 3, 3, 3, 3, 3, 3, 9, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 4, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 4, 3, 3, 3, 3, 3, 3, 3, 9, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 4, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 4, 3, 3, 3, 3, 3, 3, 3, 9, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 4, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 4, 3, 3, 3, 3, 3, 3, 3, 9, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 4, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 4, 3, 3, 3, 3, 3, 3, 3, 9, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 4, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 4, 3, 3, 3, 3, 3, 3, 3, 9, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 4, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 4, 3, 3, 3, 3, 3, 3, 3, 9, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 4, 4, 6, 5, 5, 5, 5, 5, 5, 5, 5, 6, 4, 4, 3, 3, 3, 3, 3, 3, 3, 9, 0},
    {0, 8, 2, 2, 2, 2, 2, 2, 2, 2, 4, 4, 6, 5, 5, 5, 5, 5, 5, 6, 4, 4, 3, 3, 3, 3, 3, 3, 3, 3, 9, 0},
    {0, 0, 8, 2, 2, 2, 2, 2, 2, 2, 2, 4, 4, 6, 6, 6, 6, 6, 6, 4, 4, 3, 3, 3, 3, 3, 3, 3, 3, 9, 0, 0},
    {0, 0, 8, 2, 2, 2, 2, 2, 2, 2, 2, 2, 4, 4, 4, 4, 4, 4, 4, 4, 3, 3, 3, 3, 3, 3, 3, 3, 3, 9, 0, 0},
    {0, 0, 8, 8, 2, 2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 9, 9, 0, 0},
    {0, 0, 0, 8, 8, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 9, 9, 0, 0, 0},
    {0, 0, 0, 0, 8, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 9, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 8, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 9, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 8, 8, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 9, 9, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 8, 8, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 9, 9, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 8, 9, 9, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 9, 9, 9, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
};

string colors[10] = {"Background", "Red", "Green", "Yellow", "White", "Blue", "Light Blue", "Dark Red", "Dark Green", "Dark Yellow"};

Color getColor(int n) {
    switch(n) {
        case 0: return Color{235, 239, 245, 255};
        case 1: return Color{234, 67, 53, 255};
        case 2: return Color{52, 168, 83, 255};
        case 3: return Color{251, 188, 5, 255};
        case 4: return WHITE;
        case 5: return Color{66, 133, 244, 255};
        case 6: return Color{103, 157, 248, 255};
        case 7: return Color{208, 54, 43, 255};
        case 8: return Color{39, 145, 69, 255};
        case 9: return Color{229, 168, 0, 255};
        default: return BLACK;
    }
}

int main() {
    InitWindow(1100, 790, "Pixel Art Gallery - Rumaan");
    SetTargetFPS(60);
    int count[10] = {0};
    int used = 0;
    for(int i = 0; i < n1; i++) {
        for(int j = 0; j < n1; j++) {
            count[art[i][j]]++;
        }
    }
    for(int i = 0; i < 10; i++) {
        if(count[i] > 0) used++;
    }
    Color bg = {245, 247, 250, 255};
    Color line = {150, 163, 181, 255};
    Color ink = {35, 45, 60, 255};
    while(!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(bg);
        // Five boxes
        DrawRectangleLines(16, 16, 1068, 758, line);
        DrawRectangle(30, 30, 1040, 82, WHITE);
        DrawRectangleLines(30, 30, 1040, 82, line);
        DrawRectangleLines(30, 126, 590, 610, line);
        DrawRectangleLines(634, 126, 436, 610, line);
        DrawRectangleLines(30, 746, 1040, 20, line);
        DrawText(title.c_str(), 48, 42, 30, ink);
        DrawText(theme.c_str(), 49, 80, 19, DARKGRAY);
        DrawText("32 x 32 PIXEL CANVAS", 48, 139, 20, ink);
        // Draw each pixel from the array
        for(int i = 0; i < n1; i++) {
            for(int j = 0; j < n1; j++) {
                int x = 53 + j * n2;
                int y = 174 + i * n2;
                DrawRectangle(x, y, n2, n2, getColor(art[i][j]));
                DrawRectangleLines(x, y, n2, n2, Color{30, 40, 50, 35});
            }
        }
        DrawRectangleLines(53, 174, n1*n2, n1*n2, line);
        DrawText("COLOR LEGEND", 654, 143, 24, ink);
        for(int i = 0; i < 10; i++) {
            int y = 185 + i * 38;
            DrawRectangle(654, y, 24, 24, getColor(i));
            DrawRectangleLines(654, y, 24, 24, line);
            DrawText(TextFormat("%d", i), 688, y+3, 18, ink);
            DrawText(colors[i].c_str(), 716, y+3, 19, ink);
            DrawText(TextFormat("%d px", count[i]), 980, y+3, 18, ink);
        }
        DrawLine(654, 574, 1050, 574, line);
        DrawText("PIXEL STATISTICS", 654, 589, 23, ink);
        DrawText(TextFormat("Total Cells: %d", n1*n1), 654, 625, 20, ink);
        DrawText(TextFormat("Artwork Pixels: %d", n1*n1-count[0]), 654, 657, 20, ink);
        DrawText(TextFormat("Colors Used: %d", used), 654, 689, 20, ink);
        DrawText(("Student: " + name + "  |  Roll: " + roll + "  |  Section: " + section).c_str(), 40, 749, 15, ink);
        DrawText("Card #01", 980, 749, 15, ink);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}

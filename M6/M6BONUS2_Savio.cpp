/*M6BONUS2 - Path A: Sprite
 The whole picture is one question, asked 102,400 times:
 "Pixel at (x, y), what color are you?"
 Savio
 12/2/26 */
 #include <fstream>
#include <iostream>
#include <string>
using namespace std;
const int GRID = 16;            // the sprite is 16 x 16 cells
const int SCALE = 20;           // each cell becomes 20 x 20 pixels
const int SIZE = GRID * SCALE;  // 320 x 320 image
// The art. One string per row, one letter per cell.
// (A list of strings like this is called an array. More in Module 7.)
const string SPRITE[GRID] = {
    "...ooooo........",
    "..ooooooooo.....",
    "..hhhgghg.......",
    ".hghggghggg.....",
    ".hghhggghggg....",
    ".hhgggghhhh.....",
    "...ggggggg......",
    "..hhohhh........",
    ".hhhohhohhh.....",
    "hhhhoooohhhh....",
    "gghogoogohgg....",
    "gggooooooggg....",
    "ggoooooooogg....",
    "..ooo..ooo......",
    ".hhh....hhh.....",
    "hhhh....hhhh...."};
void pixelColor(int x, int y, int &r, int &g, int &b);
int main() {
    ofstream out("output.ppm");
    out << "P3\n" << SIZE << " " << SIZE << "\n255\n";
    for (int y = 0; y < SIZE; y++) {        // rows, top to bottom
        for (int x = 0; x < SIZE; x++) {    // columns, left to right
            int r, g, b;
            pixelColor(x, y, r, g, b);
            out << r << " " << g << " " << b << "\n";}
    } out.close();
    cout << "Wrote output.ppm (" << SIZE << " x " << SIZE << ")" << endl;
    return 0; }
// Find the cell that holds this pixel, then look up the letter's color.
void pixelColor(int x, int y, int &r, int &g, int &b) {
    char letter = SPRITE[y / SCALE][x / SCALE];
    switch (letter) {
        case 'o': r = 216; g = 40;  b = 0;   break;  // the "red"
        case 'g': r = 252; g = 152; b = 56;  break;  // the "skin/overall buttons"
        case 'h': r = 136; g = 112; b = 0;   break;  // the "clothes/hair/face"
        default:  r = 255; g = 255; b = 255; break;  // '.' background
    }
}
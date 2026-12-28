// 0x00517e90 MATCH flags=/O2 size=37
// Class and member names are guesses.
struct Pair {
    int a;
    int b;
};
struct S00517e90 {
    // STAND-IN: S00517e90, members at +0x0, what is unknown
    char unknown_000[0x151];
    unsigned char f151;
    // STAND-IN: S00517e90, members at +0x152, what is unknown
    char unknown_152[0x1e];
    Pair *f170;
    Pair fn_00517e90();
};

Pair S00517e90::fn_00517e90()
{
    return f170[f151];
}

// 0x00517e60 MATCH flags=/O2 size=37
// Class and member names are guesses.
struct Pair {
    int a;
    int b;
};
struct S00517e60 {
    // STAND-IN: S00517e60, members at +0x0, what is unknown
    char unknown_000[0x150];
    unsigned char f150;
    // STAND-IN: S00517e60, members at +0x151, what is unknown
    char unknown_151[0x1f];
    Pair *f170;
    Pair fn_00517e60();
};

Pair S00517e60::fn_00517e60()
{
    return f170[f150];
}

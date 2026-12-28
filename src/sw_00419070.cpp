// 0x00419070 MATCH flags=/O2 /MD /GX size=441
// Class and member names are guesses.
struct S00419070;
struct Node {
    int f0;
    static void __stdcall operator delete(void *);
};
struct C00425590 : public Node {
    C00425590(int, int, int, int, int, int, int);
    // STAND-IN: C00425590, members at +0x4, what is unknown
    char unknown_004[0x50];
};
struct C00418ae0 : public Node {
    C00418ae0(int, int, int);
    // STAND-IN: C00418ae0, members at +0x4, what is unknown
    char unknown_004[0x34];
};
struct C0043f260 : public Node {
    C0043f260(S00419070 *, Node *, C0043f260 *);
    // STAND-IN: C0043f260, members at +0x4, what is unknown
    char unknown_004[0x14];
};
struct S00419070 {
    int f0;
    int f4;
    int f8;
    int fc;
    C0043f260 *f10;
    // STAND-IN: S00419070, members at +0x14, what is unknown
    char unknown_014[8];
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    void fn_00419070();
};

void S00419070::fn_00419070()
{
    f10 = new C0043f260(this, new C00425590(f8, f24, f28, 0, 0, 1, 1),
        new C0043f260(this, new C00418ae0(f8, f1c, f20),
            new C0043f260(this, new C00425590(f8, f2c, f30, 0, 0, 1, 1), 0)));
}

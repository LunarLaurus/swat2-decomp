// 0x0047aea0 MATCH flags=/O2 /MD /GX size=117
// The names are guesses.
struct C004204b0;
struct Head {
    int f0;
};
struct Body {
    // STAND-IN: Body, members at +0x0, what is unknown
    char unknown_000[0x10];
    C004204b0 *f10;
};
struct Unit : public Head, public Body {
};
struct C004204b0 {
    C004204b0(Unit *);
    static void __stdcall operator delete(void *);
    // STAND-IN: C004204b0, members at +0x0, what is unknown
    char unknown_000[0x18];
};
struct S0047aea0 {
    int f0;
    int f4;
    Body *f8;
    void fn_0047aea0();
};

void S0047aea0::fn_0047aea0()
{
    if (!f8->f10)
        f8->f10 = new C004204b0((Unit *)f8);
}

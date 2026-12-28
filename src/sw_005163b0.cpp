// 0x005163b0 MATCH flags=/O2 /MD /GX size=117
// The names are guesses.
struct C00516550;
struct Head {
    int f0;
};
struct Body {
    // STAND-IN: Body, members at +0x0, what is unknown
    char unknown_000[0x10];
    C00516550 *f10;
};
struct Unit : public Head, public Body {
};
struct C00516550 {
    C00516550(Unit *);
    static void __stdcall operator delete(void *);
    // STAND-IN: C00516550, members at +0x0, what is unknown
    char unknown_000[0x18];
};
struct S005163b0 {
    int f0;
    int f4;
    Body *f8;
    void fn_005163b0();
};

void S005163b0::fn_005163b0()
{
    if (!f8->f10)
        f8->f10 = new C00516550((Unit *)f8);
}

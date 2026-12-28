// 0x00437170 MATCH flags=/O2 /GX size=143
// Class and member names are guesses.
struct S00437170;
struct C0043f290 {
    C0043f290(S00437170 *, int);
    static void __stdcall operator delete(void *);
    // STAND-IN: C0043f290, members at +0x0, what is unknown
    char unknown_000[0x18];
};
struct IFace {
    virtual void vg0();
};
struct First {
    virtual void vf0();
};
struct Owner {
    // STAND-IN: Owner, members at +0x0, what is unknown
    char unknown_000[0x11c];
    int f11c;
    // STAND-IN: Owner, members at +0x120, what is unknown
    char unknown_120[0x28];
    int f148;
};
struct Mgr {
    int fn_0051ace0(IFace *, int);
};
extern Mgr *g_005d313c;

struct S00437170 : public First, public IFace {
    Owner *m_8;
    int fc;
    C0043f290 *m_10;
    void fn_00437170();
};

void S00437170::fn_00437170()
{
    m_8->f11c = g_005d313c->fn_0051ace0(this, m_8->f148);
    m_10 = new C0043f290(this, 0);
}

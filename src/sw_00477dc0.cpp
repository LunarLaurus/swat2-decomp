// 0x00477dc0 MATCH flags=/O2 size=97
// The class names are guesses. The vtable store of a derived constructor is written out until the classes are known.
extern int g_00549780;

struct B_00477dc0 {
    void fn_0050b710();
};

struct C_00477dc0 : public B_00477dc0 {
    void *vtable;
    // STAND-IN: C_00477dc0, member at +0x4, unknown
    char unknown4[0x354 - 4];
    int m354;
    // STAND-IN: C_00477dc0, member at +0x358, unknown
    char unknown358[0x3fc - 0x358];
    int m3fc, m400, m404, m408;
    // STAND-IN: C_00477dc0, member at +0x40c, unknown
    char unknown40c[0x420 - 0x40c];
    int m420;
    char m424, m425;
    int m428, m42c;
    int m430[6];
    C_00477dc0 *fn_00477dc0();
};

C_00477dc0 *C_00477dc0::fn_00477dc0()
{
    fn_0050b710();
    vtable = &g_00549780;
    m420 = 0;
    m428 = 0;
    m42c = 0;
    m424 = 0;
    m425 = 0;
    for (int i = 0; i < 6; i++)
        m430[i] = 0;
    m354 = 0;
    m3fc = 0;
    m400 = 0;
    m404 = 0;
    m408 = 0;
    return this;
}

// 0x00411580 OPEN flags=/O2 /GX size=93
// OPEN: DIFFERENT size differs: the object's function "??1fn_00411580@@QAE@XZ" is 112 bytes, declared 93 (if the 19 extra bytes are the file's own static init and exit code, declare behind=19 on the header line); DISTANCE order=25 size=19 slots=0 regs_local=0 regs_eval=1 bytes=40
struct G005d23e8
{
    void fn_0045a8a0(void*);
};
extern G005d23e8* g_005d23e8;

struct fn_005164f0
{
    ~fn_005164f0();
    virtual void v0();
    // STAND-IN: fn_005164f0, 16 bytes, members unknown
    char pad[16];
};

struct M1_005422d8
{
    virtual void v1();
};

struct fn_00411580 : public fn_005164f0, public M1_005422d8
{
    void* f_18;
    ~fn_00411580();
    virtual void v0();
};

fn_00411580::~fn_00411580()
{
    if (f_18)
        g_005d23e8->fn_0045a8a0(f_18);
}

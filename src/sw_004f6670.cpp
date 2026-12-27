// 0x004f6670 MATCH flags=/O2 /GX size=121
struct C0045a8a0
{
    int fn_0045a8a0(int);
};

extern char g_005503d0[];
extern int g_005d2fa0;
extern int g_005d23e8;

struct B004ffb60
{
    ~B004ffb60();
    virtual void v0();
};

struct fn_004f6670 : public B004ffb60
{
    ~fn_004f6670();
    virtual void v0();
};

fn_004f6670::~fn_004f6670()
{
    // STAND-IN: unknown type, value read or written at +0x34, the structure is unknown
    *(int*)((int)this + 52) = (int)g_005503d0;
    // STAND-IN: unknown type, value read or written at +0x15c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x12c, the structure is unknown
    if (!*(int*)(*(int*)(g_005d2fa0 + 348) + 300)) {
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    if (*(int*)((int)this + 56)) {
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    ((C0045a8a0*)g_005d23e8)->fn_0045a8a0(*(int*)((int)this + 56));
    }
    }
}

// 0x0047cc50 MATCH flags=/O2 /GX size=129
struct C0052764a
{
    int fn_0052764a(int, int);
};

struct C00407a90
{
    int fn_00407a90();
};

extern char g_005d2090[];

struct B004487e0
{
    ~B004487e0();
    virtual void v0();
};

struct fn_0047cc50 : public B004487e0
{
    ~fn_0047cc50();
    virtual void v0();
};

fn_0047cc50::~fn_0047cc50()
{
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    *(int*)((int)this + 112) = 0;
    // STAND-IN: unknown type, value read or written at +0x9c, the structure is unknown
    if (*(int*)((int)this + 156)) {
    // STAND-IN: unknown type, value read or written at +0x9c, the structure is unknown
    int t1 = ((C0052764a*)(int)g_005d2090)->fn_0052764a(*(int*)((int)this + 156), 0);
    if (t1) {
    // STAND-IN: unknown type, value read or written at +0x9c, the structure is unknown
    ((C00407a90*)*(int*)((int)this + 156))->fn_00407a90();
    // STAND-IN: unknown type, value read or written at +0x9c, the structure is unknown
    *(int*)((int)this + 156) = 0;
    }
    }
}

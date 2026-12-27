// 0x004a7c80 MATCH flags=/O2 /GX size=290
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct V1_1
{
    virtual void v0();
    virtual int v1(int);
};

struct K0046e120 : fn_00404670
{
    // STAND-IN: K0046e120, 392 bytes, members and their offsets unknown
    char pad[392];
    K0046e120(int);
};

struct C00527b24
{
    int fn_00527b24(int, int);
};

struct C00527b60
{
    int fn_00527b60(int);
};

struct C00527a3a
{
    int fn_00527a3a(int);
};

struct C005278c0
{
    int fn_005278c0(int);
};

extern int g_005d2fa0;

struct Self004a7c80
{
    void fn_004a7c80();
};

void Self004a7c80::fn_004a7c80()
{
    // STAND-IN: unknown type, value read or written at +0x11a4, the structure is unknown
    if (*(int*)((int)this + 4516) == 0) {
    // STAND-IN: unknown type, value read or written at +0x11a4, the structure is unknown
    *(int*)((int)this + 4516) = 1;
    // STAND-IN: unknown type, value read or written at +0x1198, the structure is unknown
    *(int*)((int)this + 4504) = 3;
    // STAND-IN: unknown type, value read or written at +0x119c, the structure is unknown
    *(int*)((int)this + 4508) = 0;
    // STAND-IN: unknown type, value read or written at +0x11a0, the structure is unknown
    *(int*)((int)this + 4512) = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    if (*(int*)((int)this + 4732) != 0) {
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    ((V1_1*)*(int*)((int)this + 4732))->v1(1);
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    *(int*)((int)this + 4732) = 0;
    }
    int t2 = (int)new K0046e120(0);
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    *(int*)((int)this + 4732) = t2;
    // STAND-IN: unknown type, value read or written at +0x8c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1c8, the structure is unknown
    *(int*)(t2 + 140) = *(int*)(g_005d2fa0 + 456);
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x80, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1198, the structure is unknown
    *(int*)(*(int*)((int)this + 4732) + 128) = *(int*)((int)this + 4504);
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x84, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x119c, the structure is unknown
    *(int*)(*(int*)((int)this + 4732) + 132) = *(int*)((int)this + 4508);
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x88, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x11a0, the structure is unknown
    *(int*)(*(int*)((int)this + 4732) + 136) = *(int*)((int)this + 4512);
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    *(int*)(*(int*)((int)this + 4732) + 112) = (int)this;
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    ((C00527b24*)*(int*)((int)this + 4732))->fn_00527b24(612, (int)this);
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    ((C00527b60*)*(int*)((int)this + 4732))->fn_00527b60(0);
    // STAND-IN: unknown type, value read or written at +0x127c, the structure is unknown
    ((C00527a3a*)*(int*)((int)this + 4732))->fn_00527a3a(5);
    ((C005278c0*)(int)this)->fn_005278c0(0);
}

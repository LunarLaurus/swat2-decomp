// 0x004972f0 MATCH flags=/O2 /GX size=171
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct C0049d5d0
{
    int fn_0049d5d0();
};

struct C004a5ff0
{
    int fn_004a5ff0();
};

struct K00489b80 : fn_00404670
{
    // STAND-IN: K00489b80, 300 bytes, members and their offsets unknown
    char pad[300];
    K00489b80(int);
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


struct Self004972f0
{
    void fn_004972f0();
};

void Self004972f0::fn_004972f0()
{
    ((C0049d5d0*)(int)this)->fn_0049d5d0();
    ((C004a5ff0*)(int)this)->fn_004a5ff0();
    // STAND-IN: unknown type, value read or written at +0x11c8, the structure is unknown
    *(char*)((int)this + 4552) = 0;
    int t3 = (int)new K00489b80(0);
    // STAND-IN: unknown type, value read or written at +0x1260, the structure is unknown
    *(int*)((int)this + 4704) = t3;
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    *(int*)(t3 + 112) = (int)this;
    // STAND-IN: unknown type, value read or written at +0x1260, the structure is unknown
    ((C00527b24*)*(int*)((int)this + 4704))->fn_00527b24(166, (int)this);
    // STAND-IN: unknown type, value read or written at +0x1260, the structure is unknown
    ((C00527b60*)*(int*)((int)this + 4704))->fn_00527b60(0);
    // STAND-IN: unknown type, value read or written at +0x1260, the structure is unknown
    ((C00527a3a*)*(int*)((int)this + 4704))->fn_00527a3a(5);
    ((C005278c0*)(int)this)->fn_005278c0(0);
}

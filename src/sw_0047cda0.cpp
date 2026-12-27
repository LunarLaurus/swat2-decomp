// 0x0047cda0 MATCH flags=/O2 /GX size=108
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[39]; int f9c; int fn_0047cda0(int); };
struct S2 {  };

struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00407530 : fn_00404670
{
    fn_00407530(int, int, int, int, int, int, int, int);
    // STAND-IN: fn_00407530, 128 bytes, members and their offsets unknown
    char pad[128];
};

int S1::fn_0047cda0(int p1)
{
    int v1;

    v1 = (int)new fn_00407530(p1, 0, 1, 0, 0, 0, 0, 1);
    this->f9c = v1;
    return v1;
}

// 0x00438f70 OPEN flags=/O2 /GX size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00438f70@S1@@QAEHH@Z" is 112 bytes, declared 116; DISTANCE order=37 size=4 slots=0 regs_local=0 regs_eval=1 bytes=73
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[61]; int ff4; int fn_00438f70(int); };
struct S2 {  };
extern int g_005844b0;

struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_005273d0 : fn_005272b0
{
    void operator delete(void*);
};

struct fn_00482290 : fn_005273d0
{
    fn_00482290(int, int, int);
    // STAND-IN: fn_00482290, 24 bytes, members and their offsets unknown
    char pad[24];
};

int S1::fn_00438f70(int p1)
{
    int v1;

    v1 = (int)new fn_00482290(p1, 0, (int)&g_005844b0);
    this->ff4 = v1;
    return v1;
}

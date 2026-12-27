// 0x0041bd20 MATCH flags=/O2 /GX size=98
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[61]; int ff4; int fn_0041bd20(int); };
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

int S1::fn_0041bd20(int p1)
{
    int v1;

    v1 = (int)new fn_00482290(p1, 4, (int)&g_005844b0);
    this->ff4 = v1;
    return v1;
}

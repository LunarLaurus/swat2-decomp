// 0x00446490 MATCH flags=/O2 /GX size=101
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00446490(void); };
struct S2 {  };

struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00446220 : fn_00404670
{
    fn_00446220();
    // STAND-IN: fn_00446220, 176 bytes, members and their offsets unknown
    char pad[176];
};

int S1::fn_00446490(void)
{
    int v1;

    v1 = (int)new fn_00446220();
    if (v1) {
        return v1 + 4;
    }
    return 0;
}

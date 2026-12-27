// 0x00515de0 MATCH flags=/O2 /GX size=98
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00515de0(void); };
struct S2 {  };

struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00515ec0 : fn_00404670
{
    fn_00515ec0();
    // STAND-IN: fn_00515ec0, 40 bytes, members and their offsets unknown
    char pad[40];
};

int S1::fn_00515de0(void)
{
    int v1;

    v1 = (int)new fn_00515ec0();
    if (v1) {
        return v1 + 4;
    }
    return 0;
}

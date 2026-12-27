// 0x004b5200 OPEN flags=/O2 size=290
// OPEN: DIFFERENT size differs: the object's function "?fn_004b5200@S1@@QAEHXZ" is 224 bytes, declared 290; DISTANCE order=41 size=66 slots=0 regs_local=10 regs_eval=3 bytes=140
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_004b4d70(void); int fn_004b5200(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int fn_004b7000(void); };
struct S6 { int f0; S3 *f4; int f8; int unkc; int unk10; };
extern int g_005889fc;
extern int g_00588a14;
int fn_004b68f0(int);
int fn_004b6920(int);
int fn_005051b0(int, int, int, int, S1 *);
S3 *fn_005272b0(int);
int fn_005275de(void);
S2 *__stdcall fn_00527770(int);
int fn_00527776(void);
int __stdcall fn_00527782(int, S6 *);
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_004b5200(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    int v4;
    S6 loc20;

    v0 = fn_00527770(0xe9);
    v1 = fn_005272b0(0x80);
    loc20.f4 = v1;
    if (v1) {
        v2 = v1->fn_00407530((int)&g_00588a14, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v2 = 0;
    }
    v2->fn_00407b70(1);
    fn_00527776();
    fn_00527782(SendMessageA(v0->f20, 0x188, 0, 0), &loc20);
    if (v3->fn_004b7000()) {
        v4 = (int)this + 0x180;
        fn_004b68f0(v4);
        fn_004b6920(v4);
        fn_00527770(0x486);
        fn_005278c0(0);
        this->fn_004b4d70();
    } else {
        fn_005051b0((int)&g_005889fc, 0, 0, 0, this);
    }
    return fn_005275de();
}

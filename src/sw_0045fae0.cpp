// 0x0045fae0 OPEN flags=/O2 size=272
// OPEN: DIFFERENT size differs: the object's function "?fn_0045fae0@S1@@QAEXXZ" is 192 bytes, declared 272; DISTANCE order=34 size=80 slots=0 regs_local=2 regs_eval=0 bytes=128
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_0045fae0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0[242]; int f3c8; int unk3cc; int unk3d0; int fn_004b3de0(int); int fn_004b3f90(void); };
struct S5 { int unk0[300]; int f4b0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541e4c;
extern int g_0057a9e0;
extern S5 *g_005d2fa0;
S2 *fn_005272b0(int);
int fn_00527674(void);
S6 *__stdcall fn_00527a34(int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S1::fn_0045fae0(void)
{
    S2 *v0;
    S3 *v2;
    S4 loc980;

    v0 = fn_005272b0(0x80);
    if (v0) {
        v2 = v0->fn_00407530((int)&g_0057a9e0, 1, 1, 0, 0, 0, 0, 1);
    } else {
        v2 = 0;
    }
    v2->fn_00407b70(1);
    (&loc980)->fn_004b3de0(0);
    g_005d2fa0->f4b0 = 0;
    fn_00527a34(GetParent(this->f20));
    fn_00527a3a(0);
    UpdateWindow(fn_00527a34(GetParent(this->f20))->f20);
    fn_00527674();
    fn_00527a34(GetParent(this->f20));
    fn_00527a3a(5);
    (&loc980)->fn_004b3f90();
}

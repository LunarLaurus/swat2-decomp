// 0x004e3750 OPEN flags=/O2 size=179
// OPEN: DIFFERENT size differs: the object's function "?fn_004e3750@@YAXXZ" is 128 bytes, declared 179; DISTANCE order=37 size=51 slots=0 regs_local=0 regs_eval=0 bytes=83
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S2 { int fn_00407b70(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; S1 *f4; int f8; int unkc; int unk10; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[114]; int f1c8; };
extern int g_00586c1c;
extern int g_005c0668;
extern S4 *g_005d2fa0;
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);

void fn_004e3750(void)
{
    S3 loc20;
    S1 *v1;

    fn_00527776();
    if (g_005d2fa0->f1c8) {
        fn_005277d6((int)&g_00586c1c);
    } else {
        fn_005277d6((int)&g_005c0668);
    }
    loc20.f4 = v1;
    fn_005275de();
    ((v1 = fn_005272b0(0x80)) ? v1->fn_00407530(loc20.f0, 0, 1, 0, 0, 0, 0, 1) : 0)->fn_00407b70(1);
}

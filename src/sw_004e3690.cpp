// 0x004e3690 OPEN flags=/O2 size=179
// OPEN: DIFFERENT size differs: the object's function "?fn_004e3690@@YAHXZ" is 112 bytes, declared 179; DISTANCE order=23 size=67 slots=0 regs_local=0 regs_eval=0 bytes=69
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
extern int g_00583f84;
extern unsigned int g_005c0658;
extern S4 *g_005d2fa0;
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);

int fn_004e3690(void)
{
    int v0;
    S1 *v1;
    S3 loc20;

    fn_00527776();
    if (!g_005d2fa0->f1c8) {
        v0 = (int)&g_005c0658;
        fn_005277d6(v0);
    } else {
        fn_005277d6(v0 = (int)&g_00583f84);
    }
    v1 = fn_005272b0(0x80);
    (v1 ? v1->fn_00407530(loc20.f0, 0, 1, 0, 0, 0, 0, 1) : 0)->fn_00407b70(1);
    return fn_005275de() != 0;
}

// 0x00470080 OPEN flags=/O2 size=138
// OPEN: DIFFERENT size differs: the object's function "?fn_00470080@S3@@QAEXXZ" is 96 bytes, declared 138; DISTANCE order=25 size=42 slots=0 regs_local=3 regs_eval=0 bytes=71
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { S4 *f0; int unk4; int f8; int unkc; S5 *f10; };
struct S3 { void fn_00470080(void); };
struct S4 { S5 *fn_00407530(int, S5 *, S5 *, S5 *, S5 *, S5 *, S5 *, int); };
struct S5 { int fn_00407b70(int); int fn_00407d30(int, int); };
extern int g_00541d18;
extern int g_0057bca4;
S4 *fn_005272b0(int);

void S3::fn_00470080(void)
{
    S4 *v0;
    S5 *v1;
    S1 *v2;
    S2 loc20;

    v0 = fn_005272b0(0x80);
    loc20.f0 = v0;
    loc20.f10 = 0;
    v1 = !v0 ? 0 : v0->fn_00407530((int)&g_0057bca4, 0, 0, 0, 0, 0, 0, 1);
    v2 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc20);
    v1->fn_00407b70(1);
    v1->fn_00407d30(v2->f0, v2->f4);
}

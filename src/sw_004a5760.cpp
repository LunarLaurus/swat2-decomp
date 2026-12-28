// 0x004a5760 OPEN flags=/O2 size=171
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5760@S1@@QAEPAUS2@@XZ" is 128 bytes, declared 171; DISTANCE order=30 size=43 slots=0 regs_local=0 regs_eval=10 bytes=77
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_004a5760(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; S2 *fn_005275de(void); int fn_00527776(void); };
extern int g_00541ae4;
extern int g_00585abc;
extern int g_00585adc;
extern int g_00586bf4;
extern int g_00586bfc;
extern int g_005d25b0;
extern S2 *g_005d2fa0;
int fn_00527800(S3 *, int, int);

S2 *S1::fn_004a5760(void)
{
    S3 *v0;
    int v1;
    int v2;
    S2 *v3;
    S3 loc16;

    if (g_005d2fa0->f474 != 3) {
        v3 = g_005d2fa0;
    } else {
        (&loc16)->fn_00527776();
        if (g_005d2fa0->f1c8) {
            v0 = &loc16;
            v1 = (int)&g_00586bfc;
            v2 = g_005d25b0 + 1;
        } else {
            v0 = &loc16;
            v1 = (int)&g_00586bf4;
            v2 = g_005d25b0 + 1;
        }
        fn_00527800(v0, v1, v2);
        ((int (*)(int, int, int))g_00541ae4)((int)&g_00585abc, loc16.f0, (int)&g_00585adc);
        v3 = (&loc16)->fn_005275de();
    }
    return v3;
}

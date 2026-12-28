// 0x0046c180 OPEN flags=/O2 size=262
// OPEN: DIFFERENT size differs: the object's function "?fn_0046c180@@YAHXZ" is 256 bytes, declared 262; DISTANCE order=39 size=6 slots=0 regs_local=8 regs_eval=5 bytes=140
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S2 *fn_00527bcc(int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S3 { int f0; int fn_0046c290(S4 *, int); int fn_00527bc6(int, int, int, int, int, int, int); };
struct S4 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[339]; int f54c; };
extern S5 *g_005d2fa0;

int fn_0046c180(void)
{
    S2 *v0;
    int v1;
    S2 *v2;
    int v3;
    S2 *v4;
    int v5;
    int v6;
    S2 *v7;
    int v8;
    int v9;
    S3 loc8;
    S4 loc4;

    v0 = ((S1 *)((int)g_005d2fa0 + 0x54c))->fn_00527bcc(0);
    v1 = v0->f0;
    v2 = ((S1 *)((int)g_005d2fa0 + 0x550))->fn_00527bcc(0);
    v3 = v2->f4;
    v4 = ((S1 *)((int)g_005d2fa0 + 0x550))->fn_00527bcc(0);
    v5 = v4->f8;
    v6 = ((S1 *)((int)g_005d2fa0 + 0x550))->fn_00527bcc(0)->fc;
    v7 = ((S1 *)((int)g_005d2fa0 + 0x550))->fn_00527bcc(0);
    v8 = v7->f10;
    (&loc8)->fn_00527bc6(((S1 *)((int)g_005d2fa0 + 0x550))->fn_00527bcc(0)->f14 + 0x76c, v8 + 1, v6, v5, v3, v1, -1);
    (&loc8)->fn_0046c290(&loc4, g_005d2fa0->f54c);
    v9 = loc4.f0;
    return v9 / 0x3c - ((v9 / 0xe10 * 3 * 5) << 2);
}

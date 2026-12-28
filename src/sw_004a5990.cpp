// 0x004a5990 OPEN flags=/O2 size=313
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5990@S1@@QAEXPAUS2@@@Z" is 256 bytes, declared 313; DISTANCE order=90 size=57 slots=0 regs_local=8 regs_eval=10 bytes=213
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { void fn_004a5990(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int f18; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[114]; int f1c8; S5 *fn_00507310(short); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527776(void); int fn_005277dc(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[17]; int f44; };
extern S3 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
int fn_005278c6(S4 *, int, int);

void S1::fn_004a5990(S2 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    S2 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S4 loc16;

L004a5990:
    (&loc16)->fn_00527776();
    loc16.fc = 0;
    (&loc16)->fn_005277dc();
    v0 = g_005d2fa0;
    v1 = p1->f8;
    v2 = v0->f1c8;
    if (v1 != 0) {
        goto L004a5a17;
    }
L004a59d8:
    if (!v2) {
        goto L004a59fb;
    }
L004a59dc:
    fn_005278c6(&loc16, 0xf013, p1->f14);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    goto L004a5a7f;
L004a59fb:
    fn_005278c6(&loc16, 0xf014, p1->f14);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    goto L004a5a7f;
L004a5a17:
    if (!v2) {
        goto L004a5aa1;
    }
L004a5a1f:
    if (p1->f18 == 2) {
        goto L004a5aa1;
    }
L004a5a25:
    v3 = p1;
    p1 = 0;
    if (v1 <= 0) {
        goto L004a5a59;
    }
L004a5a2e:
    v4 = 0;
L004a5a33:
    if (g_005d2fa0->fn_00507310(((short *)v3->f4)[v4])->f44 == 3) {
        goto L004a5a54;
    }
L004a5a4d:
    v4 += 1;
    if (v4 < v1) {
        goto L004a5a33;
    }
L004a5a52:
    goto L004a5a59;
L004a5a54:
    p1 = (S2 *)1;
L004a5a59:
    if ((char)(int)p1 != 0) {
        goto L004a5aa1;
    }
L004a5a61:
    fn_005278c6(&loc16, 0xf015, v3->f14);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
L004a5a7f:
    fn_005051b0(loc16.f0, v6, v7, v8, v9);
    (&loc16)->fn_005275de();
    goto L004a5ab4;
L004a5aa1:
    (&loc16)->fn_005275de();
L004a5ab4:
    return;
}

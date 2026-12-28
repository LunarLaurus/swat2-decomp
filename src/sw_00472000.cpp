// 0x00472000 OPEN flags=/O2 size=302
// OPEN: DIFFERENT size differs: the object's function "?fn_00472000@S1@@QAEXPAUS2@@@Z" is 240 bytes, declared 302; DISTANCE order=84 size=62 slots=0 regs_local=7 regs_eval=6 bytes=189
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { void fn_00472000(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int f18; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527776(void); int fn_005277dc(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[114]; int f1c8; S5 *fn_00507310(short); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[17]; int f44; };
extern int g_0057c078;
extern int g_0057c0c4;
extern int g_0057c108;
extern S4 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
int fn_00527800(S3 *, int, int);

void S1::fn_00472000(S2 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    unsigned char v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S3 loc16;

    (&loc16)->fn_00527776();
    loc16.fc = 0;
    (&loc16)->fn_005277dc();
    if (p1->f8 != 0) {
        goto L0047207b;
    }
    if (!g_005d2fa0->f1c8) {
        goto L0047205a;
    }
    v0 = &loc16;
    v1 = (int)&g_0057c108;
    v2 = p1->f14;
    goto L00472068;
L0047205a:
    v0 = &loc16;
    v1 = (int)&g_0057c0c4;
    v2 = p1->f14;
L00472068:
    fn_00527800(v0, v1, v2);
    v5 = loc16.f0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    goto L004720e9;
L0047207b:
    if (!g_005d2fa0->f1c8) {
        v4 = 1;
    } else if (p1->f18 == 2) {
        v4 = 1;
    } else if (p1->f8 <= 0) {
        v4 = 0;
    } else {
        v3 = 0;
L0047209c:
        if (g_005d2fa0->fn_00507310(((short *)p1->f4)[v3])->f44 != 3) {
            if ((v3 + 1) < p1->f8) {
                v3 += 1;
                goto L0047209c;
            }
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    if (v4 != 0) {
        goto L00472106;
    }
    fn_00527800(&loc16, (int)&g_0057c078, p1->f14);
    v5 = loc16.f0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
L004720e9:
    fn_005051b0(v5, v6, v7, v8, v9);
    (&loc16)->fn_005275de();
    goto L00472119;
L00472106:
    (&loc16)->fn_005275de();
L00472119:
    ;
}

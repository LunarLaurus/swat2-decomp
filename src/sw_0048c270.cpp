// 0x0048c270 OPEN flags=/O2 size=252
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c270@S4@@QAEXHHH@Z" is 192 bytes, declared 252; DISTANCE order=69 size=60 slots=0 regs_local=12 regs_eval=10 bytes=164
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int f8; int unkc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[27]; int f6c; int unk70[36]; int f100; void fn_0048c270(int, int, int); int fn_0048c370(int, int, int, char); };
struct S5 { int f0; int f4; int f8; };
struct S6 { int f0; S1 *f4; };
struct S7 { S5 *f0; };
struct S8 { int f0; int f4; };
extern int g_00541d18;
extern int g_005d23dc;
int __stdcall fn_0048b940(S8 *);
int __stdcall fn_00527b00(S6 *, int, S7 *);

void S4::fn_0048c270(int p1, int p2, int p3)
{
    int v12;
    int v0;
    S1 *v1;
    int v2;
    int v3;
    S5 *v4;
    S2 *v5;
    int v6;
    int v7;
    int v8;
    int v10;
    unsigned char v11;
    S6 loc36;
    S7 loc28;
    S8 loc24;
    S3 loc16;

    v0 = g_005d23dc;
    v1 = (S1 *)(v0 + 0xc4);
    loc36.f4 = v1;
    v2 = v1->fc;
    loc36.f0 = v3 = -(v2 != 0);
    if (!v3) {
        goto L0048c365;
L0048c2a1:
        ;
    }
    fn_00527b00(&loc36, (int)&p3, &loc28);
    v4 = loc28.f0;
    fn_0048b940(&loc24);
    if (v4->f8) {
        v5 = ((S2 * (__stdcall *)(S3 *))g_00541d18)(&loc16);
        v6 = v5->f0;
        v7 = v5->f4;
        goto L0048c2ed;
    }
    v7 = v4->f4;
    v6 = v4->f0;
L0048c2ed:
    loc16.f8 = v6;
    v12 = this->f100 == p3;
    v11 = v12;
    this->f6c = v11;
    this->fn_0048c370(p1, (unsigned int)v8 >> 6, (unsigned int)v10 >> 6, v11);
    if (loc36.f0 != 0) {
        goto L0048c2a1;
    }
L0048c365:
    ;
}

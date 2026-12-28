// 0x004ff850 OPEN flags=/O2 size=279
// OPEN: DIFFERENT size differs: the object's function "?fn_004ff850@@YAHPAUS6@@@Z" is 208 bytes, declared 279; DISTANCE order=61 size=71 slots=0 regs_local=14 regs_eval=8 bytes=182
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[89]; int f164; };
struct S2 { int f0; };
struct S3 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; unsigned int f4; };
struct S5 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[92]; int f170; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int unk0[92]; int f170; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S10 { int f0; int unk4; int unk8; int fc; int unk10; int f14; };
extern int g_00541d18;
extern unsigned int g_00541d1c;
int fn_00401250(S9 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004ff850(S6 *p1)
{
    S3 *v9;
    int v8;
    int v2;
    int v0;
    int v1;
    int v3;
    S2 *v4;
    S3 *v5;
    S5 *v6;
    S7 *v7;
    S4 loc48;
    S8 loc40;
    S9 loc32;
    S10 loc24;

    fn_005275d2();
    fn_00401250(&loc32, 0xd);
    v0 = 0;
    if (loc24.f0 > 0) {
        v1 = g_00541d18;
        v0 = 0;
        do {
            if (!((S1 *)((int *)loc32.f4)[v0])->f164) {
            } else if (p1->f170 > 0) {
                v3 = 0;
                v4 = (S2 *)((int)p1 + 0x80);
L004ff8c7:
                v6 = ((S5 * (__stdcall *)(int, int, int))v1)((int)&loc40, v5->f0, v8 = v5->f4);
                v9 = ((S3 * (__stdcall *)(S4 *))v1)(&loc48);
                if (((int (*)(int, int))g_00541d1c)(v6->f0, v6->f4) < 0xe0) {
                    goto L004ff93e;
                }
                if ((v3 = v3 + 1) < v7->f170) {
                    v4 = (S2 *)(4 + (int)v4);
                    goto L004ff8c7;
                }
                v2 = loc48.f4;
            }
            v0 += 1;
        } while (v0 < loc24.f0);
    }
    fn_005275cc();
    return 0;
L004ff93e:
    p1 = (S6 *)-1;
    fn_005275cc();
    return 1;
}

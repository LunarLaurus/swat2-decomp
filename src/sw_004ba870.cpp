// 0x004ba870 OPEN flags=/O2 size=277
// OPEN: DIFFERENT size differs: the object's function "?fn_004ba870@S2@@QAEXHHH@Z" is 208 bytes, declared 277; DISTANCE order=50 size=69 slots=0 regs_local=4 regs_eval=0 bytes=157
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S4 *f0; };
struct S2 { void fn_004ba870(int, int, int); int fn_004ba990(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[254]; int f3f8; int f3fc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; S1 *f4; int f8; int unkc; int unk10; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541918;
extern S3 *g_005d2fa0;
int fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);
int __stdcall fn_00527614(int, S4 *);
int __stdcall fn_00527ce6(S5 *);
extern "C" __declspec(dllimport) int rand(void);

void S2::fn_004ba870(int p1, int p2, int p3)
{
    unsigned char v1;
    S3 *v0;
    int v3;
    int v4;
    int v6;
    int v7;
    S4 *v8;
    int v9;
    S1 *v10;
    S5 loc52;
    int v14;
    S6 loc32;

    fn_005275fc();
    loc32.f1c = 0;
    fn_005275fc();
    if ((v0 = g_005d2fa0)->f3fc == 0) {
        this->fn_004ba990((int)v0 + 0x3f4);
    }
    for (v14 = 0; p2 > v14; v14 = v14 + 1) {
        v3 = g_005d2fa0->f3fc;
        v4 = rand();
        v6 = g_005d2fa0->f3f8;
        v7 = loc52.f8;
        v8 = (S4 *)((int *)v6)[v4 % v3];
        if (v7 <= 0) {
            goto L004ba910;
        }
        v10 = loc52.f4;
        for (v9 = 0; v9 < v7; v9 = v9 + 1, v10 = (S1 *)((int)v10 + 4)) {
            if (v8 == v10->f0) {
                v1 = 1;
L004ba910:
                if (!v1) {
                    goto L004ba917;
                }
                v14 -= 1;
                goto L004ba92d;
            }
        }
        goto L004ba910;
L004ba917:
        v8->f18 = p1;
        fn_00527614(loc52.f8, v8);
L004ba92d:
        ;
    }
    fn_005275f6(0, -1);
    fn_00527ce6(&loc52);
    fn_005275f0();
    fn_005275f0();
}

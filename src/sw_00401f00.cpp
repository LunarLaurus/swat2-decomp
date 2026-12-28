// 0x00401f00 OPEN flags=/O2 size=165
// OPEN: DIFFERENT size differs: the object's function "?fn_00401f00@@YAHPAUS3@@PAUS4@@@Z" is 160 bytes, declared 165; DISTANCE order=31 size=5 slots=2 regs_local=6 regs_eval=12 bytes=150
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[101]; S5 *f194; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[72]; int f120; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4[20]; int f54; int f58; int unk5c; int unk60; int f64; int f68; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int f0; int unk4; };
extern int g_00541d18;

int fn_00401f00(S3 *p1, S4 *p2)
{
    S5 *v8;
    int v2;
    S5 *v0;
    int v1;
    int v3;
    int v4;
    S6 *v5;
    S1 *v6;
    S2 *v7;
    S7 loc16;
    S8 loc8;

    if (!p2->f120) {
        goto L00401f9b;
    }
    v8 = p1->f194;
    if (v8->f8 > 0) {
        v3 = 0;
        v1 = g_00541d18;
        while (1) {
            v4 = v8->f4;
            v5 = (S6 *)((int *)v4)[v3];
            if (((S6 *)((int *)v4)[v3])->vf5() != 8) {
                goto L00401f7c;
            }
            v6 = ((S1 * (__stdcall *)(int))v1)((int)&loc16);
            if ((v5->f54 == v6->f0) && (v6->f4 == v5->f58)) {
                break;
            }
            v7 = ((S2 * (__stdcall *)(int))v1)((int)&loc8);
            v2 = v7->f4;
            if ((v5->f64 == v7->f0) && (v5->f68 == v2)) {
                break;
            }
L00401f7c:
            v3 = v3 + 1;
            v0 = p1->f194;
            if (v3 >= p1->f194->f8) {
                goto L00401f9b;
            }
        }
        return 1;
    }
L00401f9b:
    return 0;
}

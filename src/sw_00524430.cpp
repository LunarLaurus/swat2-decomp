// 0x00524430 OPEN flags=/O2 size=248
// OPEN: DIFFERENT size differs: the object's function "?fn_00524430@S1@@QAEPAUS2@@PAU2@HHHH@Z" is 224 bytes, declared 248; DISTANCE order=69 size=24 slots=2 regs_local=16 regs_eval=1 bytes=192
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S2 *fn_00442980(S3 *); S2 *fn_00524430(S2 *, int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S5 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; S4 *f4; int f8; int fc; int f10; int unk14; int unk18; S4 *f1c; S4 *f20; int f24; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { virtual void vf0(void); virtual S2 *vf1(int); int unk4; int unk8; int fc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { S5 *f0; int unk4; S6 *f8; };
struct S6 { S2 *fn_00525090(void); };
extern int g_005526ec;
S3 *fn_005272b0(int);
S2 *__stdcall fn_00527650(S6 *);
S4 *__stdcall fn_005277a0(int);

S2 *S1::fn_00524430(S2 *p1, int p2, int p3, int p4, int p5)
{
    S5 *v2;
    S1 *v0;
    S3 *v1;
    S4 *v3;
    S4 *v4;
    S6 *v8;
    S2 *v10;
    S3 *v12;

    v0 = this;
    v1 = fn_005272b0(0x1c);
    v4 = v1 ? fn_005277a0(0xa) : 0;
    v3 = 0;
    v2 = p1->f4;
    if (!v2) {
    } else {
        for (; ; v2 = v2->f0) {
            if ((v8 = v2->f8)->fn_00525090() == 0) {
                v10 = fn_00527650(v8);
            }
            if (v2->f0 == 0) {
                break;
            }
        }
        p1 = v10;
    }
    if (v4->fc != 0) {
        v12 = fn_005272b0(0x28);
        if (v12) {
            v12->f4 = 0;
            v12->f1c = 0;
            v12->f20 = 0;
            v12->f0 = (int)&g_005526ec;
        } else {
            v12 = 0;
        }
        v12->f8 = p5;
        v12->fc = p2;
        v12->f10 = p3;
        v12->f4 = (S4 *)9;
        v12->f20 = v4;
        v12->f24 = p4 & 0xff;
        p1 = v0->fn_00442980(v12);
    } else if (v4) {
        p1 = v4->vf1(1);
    }
    return p1;
}

// 0x004498e0 OPEN flags=/O2 size=240
// OPEN: DIFFERENT size differs: the object's function "?fn_004498e0@S2@@QAEXXZ" is 176 bytes, declared 240; DISTANCE order=23 size=64 slots=0 regs_local=1 regs_eval=1 bytes=141
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { S3 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4[51]; int fd0; int unkd4; int unkd8; int unkdc; S4 *fe0; void fn_004498e0(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S6 { virtual void vf0(void); virtual int vf1(int); };
struct S7 { int f0; };
struct S8 { S5 *f0; S2 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0; int f4; int unk8; int unkc; };
extern int g_00547590;
int fn_0047a6e0(void);
int fn_00518460(void);
int fn_005273d0(S5 *);
int fn_005278d2(void);
int fn_00527af4(void);
int __stdcall fn_00527b00(S7 *, S9 *, S8 *);

void S2::fn_004498e0(void)
{
    S1 *v0;
    int v1;
    S3 *v2;
    S4 *v4;
    int v6;
    S5 *v7;
    S7 loc28;
    S8 loc24;
    S9 loc16;

    loc24.f4 = this;
    this->f0 = (int)&g_00547590;
    v0 = (S1 *)((int)this + 0xa8);
    for (v1 = 7; v1 != 0; v1 = v1 - 1, v0 = (S1 *)((int)v0 + 4)) {
        v2 = v0->f0;
        if (v2) {
            v2->vf1(1);
        }
    }
    v4 = this->fe0;
    if (v4) {
        v4->vf1(1);
    }
    v6 = -(this->fd0 != 0);
    loc28.f0 = v6;
    if (!v6) {
        goto L00449995;
    }
    do {
        fn_00527b00(&loc28, &loc16, &loc24);
        v7 = loc24.f0;
        if (v7) {
            if (v7->f18) {
                v7->f18->vf1(1);
            }
            fn_005273d0(v7);
        }
    } while (loc28.f0 != 0);
L00449995:
    fn_0047a6e0();
    fn_00518460();
    fn_005278d2();
    fn_00527af4();
}

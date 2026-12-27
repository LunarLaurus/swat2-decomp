// 0x0044d080 OPEN flags=/O2 size=189
// OPEN: DIFFERENT size differs: the object's function "?fn_0044d080@S1@@QAEXPAUS2@@HH@Z" is 176 bytes, declared 189; DISTANCE order=31 size=13 slots=2 regs_local=9 regs_eval=8 bytes=143
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { void fn_0044d080(S2 *, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { int f0; int f4; int f8; int unkc; int f10; int f14; int f18; };
struct S5 { int unk0[58]; S6 *fe8; };
struct S6 { int unk0[28]; int f70; int f74; int f78; };
struct S7 { S4 *f0; };
extern int g_00541d94;
int __stdcall fn_0044d310(int, int);
S5 *fn_005027a0(void);
S4 *fn_005272b0(int);
int fn_005273d0(S2 *);
S7 *__stdcall fn_005278d8(S2 *);
int __stdcall fn_00527b18(S2 *, int);

void S1::fn_0044d080(S2 *p1, int p2, int p3)
{
    S3 *v0;
    S4 *v1;
    S5 *v3;
    S6 *v4;

    if (fn_00527b18(p1, (int)&p1)) {
        if (!p1) {
            goto L0044d0c0;
        }
        v0 = p1->f18;
        if (v0) {
            v0->vf1(1);
        }
        fn_005273d0(p1);
    }
L0044d0c0:
    v1 = fn_005272b0(0x1c);
    if (v1) {
        v1->f10 = -1;
        v1->f18 = 0;
    } else {
        v1 = 0;
    }
    v1->f10 = p3;
    v1->f14 = p2;
    v3 = fn_005027a0();
    v4 = v3->fe8;
    v1->f0 = v4->f70;
    v1->f4 = v4->f74;
    v1->f8 = fn_005027a0()->fe8->f78;
    fn_005278d8(p1)->f0 = v1;
    fn_0044d310(((int (*)(void))g_00541d94)(), p3);
}

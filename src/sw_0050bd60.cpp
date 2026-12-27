// 0x0050bd60 OPEN flags=/O2 size=946
// OPEN: DIFFERENT size differs: the object's function "?fn_0050bd60@S2@@QAEHXZ" is 656 bytes, declared 946; DISTANCE order=109 size=290 slots=0 regs_local=3 regs_eval=6 bytes=500
// OPEN: tried: Reddington draft or search.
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
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
typedef struct S17 S17;
typedef struct S18 S18;
typedef struct S19 S19;
typedef struct S20 S20;
typedef struct S21 S21;
typedef struct S22 S22;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { int f0; int unk4[90]; S3 *f16c; int unk170[26]; S9 *f1d8; S10 *f1dc; S11 *f1e0; S12 *f1e4; S13 *f1e8; S14 *f1ec; S15 *f1f0; S16 *f1f4; int unk1f8; S17 *f1fc; int f200; int unk204; int unk208; S8 *f20c; S8 *f210; int unk214[24]; int f274; int f278; int unk27c[41]; S18 *f320; S8 *f324; S19 *f328; S20 *f32c; S21 *f330; S22 *f334; int unk338; int f33c; int unk340[29]; S6 *f3b4; int f3b8; int fn_0050bd60(void); int fn_005103d0(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); S4 *f4; int f8; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { S7 *f0; };
struct S7 { virtual void vf0(void); virtual int vf1(int); };
struct S8 { virtual void vf0(void); virtual int vf1(int); };
struct S9 { virtual void vf0(void); virtual int vf1(int); };
struct S10 { virtual void vf0(void); virtual int vf1(int); };
struct S11 { virtual void vf0(void); virtual int vf1(int); };
struct S12 { virtual void vf0(void); virtual int vf1(int); };
struct S13 { virtual void vf0(void); virtual int vf1(int); };
struct S14 { virtual void vf0(void); virtual int vf1(int); };
struct S15 { virtual void vf0(void); virtual int vf1(int); };
struct S16 { virtual void vf0(void); virtual int vf1(int); };
struct S17 { int f0; };
struct S18 { virtual void vf0(void); virtual int vf1(int); };
struct S19 { virtual void vf0(void); virtual int vf1(int); };
struct S20 { virtual void vf0(void); virtual int vf1(int); };
struct S21 { virtual void vf0(void); virtual int vf1(int); };
struct S22 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541bc8;
extern int g_00541be4;
extern int g_00541c88;
extern int g_005517e0;
int fn_005273d0(int);
int fn_005275cc(void);
int fn_005275f0(void);
int __stdcall fn_005275f6(S8 *, int);
int __stdcall fn_00527620(S8 *, int);
int fn_00527626(void);
int fn_00527794(void);
int fn_005277f4(void);
int fn_005278d2(void);
int fn_00527bd2(void);
int fn_00527f6e(void);

int S2::fn_0050bd60(void)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    int v3;
    int v4;
    S6 *v5;
    S7 *v6;

    this->f0 = (int)&g_005517e0;
    if (!this->f16c) {
        goto L0050bdd5;
    }
    while (this->f16c->f8 != 0) {
        v0 = this->f16c;
        v1 = v0->f4;
        v2 = v1->f0;
        fn_00527620(0, 1);
        if (v2) {
            v2->vf1(1);
        }
    }
    if (!this->f16c) {
        goto L0050bdd5;
    }
    this->f16c->vf1(1);
L0050bdd5:
    if (!this->f324) {
        goto L0050bdfb;
    }
    fn_005277f4();
    if (!this->f324) {
        goto L0050bdf5;
    }
    this->f324->vf1(1);
L0050bdf5:
    this->f324 = 0;
L0050bdfb:
    if (!this->f200) {
        goto L0050be22;
    }
    fn_005273d0(this->f1fc->f0);
    fn_00527620(0, 1);
L0050be22:
    v3 = this->f278;
    if (!v3) {
        goto L0050be59;
    }
    if (v3 <= 0) {
        goto L0050be4b;
    }
    v4 = 0;
    for (;;) {
        if (!((int *)this->f274)[v4]) {
            goto L0050be46;
        }
        ((S1 *)((int *)this->f274)[v4])->vf1(1);
L0050be46:
        if ((v4 + 1) >= v3) {
            break;
        }
        v4 = v4 + 1;
    }
L0050be4b:
    fn_005275f6(0, -1);
L0050be59:
    this->fn_005103d0();
    if (!this->f1d8) {
        goto L0050be71;
    }
    this->f1d8->vf1(1);
L0050be71:
    if (!this->f1e0) {
        goto L0050be82;
    }
    this->f1e0->vf1(1);
L0050be82:
    if (this->f1e8) {
        this->f1e8->vf1(1);
    }
    if (!this->f1f0) {
        goto L0050bea4;
    }
    this->f1f0->vf1(1);
L0050bea4:
    if (this->f1dc) {
        this->f1dc->vf1(1);
    }
    if (!this->f1e4) {
        goto L0050bec6;
    }
    this->f1e4->vf1(1);
L0050bec6:
    if (this->f1ec) {
        this->f1ec->vf1(1);
    }
    if (!this->f1f4) {
        goto L0050bee8;
    }
    this->f1f4->vf1(1);
L0050bee8:
    this->f20c = 0;
    this->f210 = 0;
    fn_005277f4();
    if (this->f320) {
        this->f320->vf1(1);
    }
    if (this->f328) {
        this->f328->vf1(1);
    }
    if (!this->f32c) {
        goto L0050bf32;
    }
    this->f32c->vf1(1);
L0050bf32:
    if (!this->f334) {
        goto L0050bf43;
    }
    this->f334->vf1(1);
L0050bf43:
    if (!this->f330) {
        goto L0050bf54;
    }
    this->f330->vf1(1);
L0050bf54:
    fn_005277f4();
    fn_005275f6(0, -1);
    if (!this->f33c) {
        goto L0050bf89;
    }
    ((int (__stdcall *)(int))g_00541be4)(this->f33c);
    ((int (*)(void))g_00541bc8)();
L0050bf89:
    while (this->f3b8 != 0) {
        v5 = this->f3b4;
        v6 = v5->f0;
        fn_00527620(0, 1);
        if (v6) {
            v6->vf1(1);
        }
    }
    fn_005278d2();
    fn_005275f0();
    fn_005275f0();
    fn_00527794();
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    fn_00527626();
    fn_005275cc();
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    fn_00527bd2();
    fn_00527bd2();
    fn_005275f0();
    fn_00527794();
    fn_005275f0();
    fn_00527f6e();
    fn_00527794();
    return ((int (*)(void))g_00541c88)();
}

// 0x0040d590 OPEN flags=/O2 size=481
// OPEN: DIFFERENT size differs: the object's function "?fn_0040d590@S2@@QAEXXZ" is 400 bytes, declared 481; DISTANCE order=134 size=81 slots=14 regs_local=19 regs_eval=1 bytes=318
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S3 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S2 { int unk0; int unk4; S6 *f8; int unkc; int f10; int f14; int f18; int unk1c; int f20; int f24; int f28; int f2c; void fn_0040d590(void); };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int f0; S6 *f4; S2 *f8; int fc; int unk10; int f14; int f18; int fn_00426900(S6 *, int, int); int fn_0043f020(void); int fn_0043f260(S2 *, int, S4 *); };
struct S5 { int unk0[85]; S7 *f154; };
struct S6 { int fn_00522980(void); };
struct S7 { int unk0[12]; int f30; };
extern int g_00541c1c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005423d8;
extern S5 *g_005d2fa0;
S4 *fn_005272b0(int);
int fn_00527794(void);
int __stdcall fn_005277a0(int);

void S2::fn_0040d590(void)
{
    int v0;
    int v1;
    int v2;
    S3 *v3;
    S3 *v4;
    int v5;
    int v6;
    S4 *v9;
    int v11;
    int v12;
    int v13;
    S4 *v15;
    S4 *v16;
    int v17;
    S1 loc40;

    v0 = 0;
    fn_005277a0(0xa);
    loc40.f24 = 0;
    if (this->f28) {
        ((int (*)(void))g_00541d94)();
        v1 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
        if ((unsigned int)(v1 & 0xff) > 7) {
            goto L0040d662;
        }
        if ((v1 & 0xff) == 3) {
            goto L0040d662;
        }
        if ((v1 & 0xff) != 4) {
            goto L0040d65b;
        }
    } else {
        if (!((int (__stdcall *)(int, int, S1 *))g_00541c1c)(this->f20, this->f24, &loc40)) {
            goto L0040d65b;
        }
        if (!loc40.f4) {
            goto L0040d65b;
        }
        v2 = g_00541d94;
        v3 = loc40.f4;
        for (;;) {
            v4 = v3->f0;
            v5 = v3->f8;
            if (((int (*)(void))v2)()) {
                v6 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
                if ((unsigned int)(v6 & 0xff) > 7) {
                    goto L0040d652;
                }
                if ((v6 & 0xff) == 3) {
                    goto L0040d652;
                }
                if ((v6 & 0xff) != 4) {
                    goto L0040d658;
                }
            }
L0040d652:
            if (v4 == 0) {
                break;
            }
            v3 = v4;
        }
        goto L0040d65b;
L0040d658:
        this->f28 = v5;
L0040d65b:
        if (this->f28 != 0) {
            goto L0040d67a;
        }
    }
L0040d662:
    this->f8->fn_00522980();
    this->f18 = 1;
    this->f14 = 1;
    goto L0040d74d;
L0040d67a:
    v15 = fn_005272b0(0x18);
    if (!v15) {
        goto L0040d748;
    }
    v9 = fn_005272b0(0x1c);
    v16 = v9;
    v0 = 1;
    if (v9) {
        v11 = this->f2c;
        v12 = this->f28;
        v9->fn_0043f020();
        v9->f0 = (int)&g_005423d8;
        v9->f8 = this;
        v9->f14 = v12;
        v9->f18 = v11;
        v9->f4 = this->f8;
        v9->fc = 0;
        v13 = 1;
    } else {
        v13 = 1;
        v9 = 0;
    }
    loc40.f24 = v13;
    v16 = fn_005272b0(0x3c);
    v0 = 3;
    if (v16) {
        loc40.f24 = v13;
        v17 = v15->fn_0043f260(this, v16->fn_00426900(this->f8, this->f28, 0x12c), v9);
    } else {
        loc40.f24 = v13;
        v17 = v15->fn_0043f260(this, 0, v9);
        goto L0040d74a;
L0040d748:
        v17 = 0;
    }
L0040d74a:
    this->f10 = v17;
L0040d74d:
    fn_00527794();
}

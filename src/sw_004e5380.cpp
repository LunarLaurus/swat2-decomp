// 0x004e5380 OPEN flags=/O2 size=168
// OPEN: DIFFERENT size differs: the object's function "?fn_004e5380@S2@@QAEXXZ" is 160 bytes, declared 168; DISTANCE order=34 size=8 slots=0 regs_local=8 regs_eval=4 bytes=144
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int unk0[24]; int f60; int f64; S3 *f68; int unk6c; int unk70; int f74; int f78; void fn_004e5380(void); };
struct S3 { virtual S4 *vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); int unk4; int f8; S2 *fc; };
struct S4 { int f0; };
S3 *fn_00527872(void);

void S2::fn_004e5380(void)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    S3 *v4;
    S3 *v5;
    S4 *v6;
    S3 *v7;

    v0 = this->f78;
    if (v0 <= 0) {
        goto L004e5423;
    }
    v1 = this->f64;
    v2 = (S1 *)(this->f74 + 0x1c);
    for (v3 = 0; v3 < v0; v3 = v3 + 1, v2 = (S1 *)((int)v2 + 0x54)) {
        if (v2->f4 != v1) {
            goto L004e53a8;
        }
        if (v2->f0 == this->f60) {
            v4 = fn_00527872();
            v5 = this->f68;
            if (!v5) {
                goto L004e541d;
            }
            v6 = v5->vf0();
            if (v6->f0 != v4->vf0()->f0) {
                goto L004e5400;
            }
            if (this->f68->f8 == 1) {
                goto L004e5400;
            }
            if (!v4) {
                goto L004e5423;
            }
            v4->vf1(1);
            return;
        }
L004e53a8:
        ;
    }
    return;
L004e5400:
    this->f68->vf7();
    v7 = this->f68;
    if (!v7) {
        goto L004e5416;
    }
    v7->vf1(1);
L004e5416:
    this->f68 = 0;
L004e541d:
    this->f68 = v4;
    v4->fc = this;
L004e5423:
    ;
}

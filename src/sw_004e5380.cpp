// 0x004e5380 OPEN flags=/O2 /GX size=168
// OPEN: DIFFERENT size differs: the object's function "?fn_004e5380@S2@@QAEPAUS1@@XZ" is 160 bytes, declared 168; DISTANCE order=33 size=8 slots=0 regs_local=7 regs_eval=3 bytes=149
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual S3 *vf0(void); virtual S1 *vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual S1 *vf7(void); int f4; int f8; S2 *fc; };
struct S2 { int unk0[24]; S4 *f60; int f64; S1 *f68; int unk6c; int unk70; int f74; int f78; S1 *fn_004e5380(void); };
struct S3 { int f0; };
struct S4 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S1 *fn_00527872(void);

S1 *S2::fn_004e5380(void)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    S1 *v4;
    S1 *v5;
    S3 *v6;
    S1 *v7;
    S1 *v8;
    int v12;

    v0 = this->f78;
    if (v0 <= 0) {
        goto L004e5423;
    }
    v1 = this->f64;
    v2 = (S1 *)(this->f74 + 0x1c);
    v3 = 0;
    do {
        if (v2->f4 != v1) {
            goto L004e53a8;
        }
        if (*(int *)v2 == (int)this->f60) {
            goto L004e53b5;
        }
L004e53a8:
        v3 += 1;
        v2 = (S1 *)((int)v2 + 0x54);
    } while (v3 < v0);
    return v2;
L004e53b5:
    v4 = fn_00527872();
    v5 = this->f68;
    if (!v5) {
        v8 = v4;
    } else {
        v6 = v5->vf0();
        if (v6->f0 != v4->vf0()->f0) {
            goto L004e5400;
        }
        if (this->f68->f8 != 1) {
            if (!v4) {
                goto L004e5423;
            }
            return v4->vf1(1);
        }
L004e5400:
        v7 = this->f68;
        if (!v7) {
            v8 = this->f68->vf7();
        } else {
            v8 = v7->vf1(1);
        }
        this->f68 = 0;
    }
    this->f68 = v4;
    v4->fc = this;
L004e5423:
    return (S1 *)v12;
}

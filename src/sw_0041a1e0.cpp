// 0x0041a1e0 OPEN flags=/O2 size=171
// OPEN: DIFFERENT size differs: the object's function "?fn_0041a1e0@S1@@QAEXXZ" is 128 bytes, declared 171; DISTANCE order=39 size=43 slots=0 regs_local=1 regs_eval=1 bytes=110
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; void fn_0041a1e0(void); };
struct S2 { S3 *fn_0041a290(int, int, int, int); S3 *fn_0041a470(int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int unk1c; int f20; int f24; };
S2 *fn_005272b0(int);

void S1::fn_0041a1e0(void)
{
    S2 *v2;
    S3 *v3;

    if (this->f18->f24) {
        v2 = fn_005272b0(0x20);
        if (!v2) {
            goto L0041a267;
        }
        v3 = v2->fn_0041a470(this->f4, this->f18->f20);
    } else {
        v2 = fn_005272b0(0x2c);
        if (!v2) {
        } else {
            v3 = v2->fn_0041a290(this->f4, this->f18->fc, this->f18->f10, this->f18->f20);
            goto L0041a269;
        }
L0041a267:
        v3 = 0;
    }
L0041a269:
    this->fc = v3;
    v3->vf5();
}

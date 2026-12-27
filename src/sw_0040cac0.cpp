// 0x0040cac0 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_0040cac0@S1@@QAEXXZ" is 64 bytes, declared 107; DISTANCE order=24 size=43 slots=0 regs_local=1 regs_eval=0 bytes=54
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; int f18; void fn_0040cac0(void); };
struct S2 { S3 *fn_0040cb30(int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
S2 *fn_005272b0(int);

void S1::fn_0040cac0(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x2c);
    if (v0) {
        v1 = v0->fn_0040cb30(this->f4, this->f18 + 0xc);
        goto L0040cb09;
    }
    v1 = 0;
L0040cb09:
    this->fc = v1;
    v1->vf5();
}

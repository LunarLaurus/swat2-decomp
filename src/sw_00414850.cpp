// 0x00414850 OPEN flags=/O2 size=118
// OPEN: DIFFERENT size differs: the object's function "?fn_00414850@S1@@QAEXXZ" is 80 bytes, declared 118; DISTANCE order=31 size=38 slots=0 regs_local=1 regs_eval=6 bytes=68
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int f14; S4 *f18; void fn_00414850(void); };
struct S2 { S3 *fn_004148e0(int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int unk8; int fc; int f10; };
S2 *fn_005272b0(int);

void S1::fn_00414850(void)
{
    S2 *v0;
    S3 *v1;

    this->f14 = 0xd1;
    v0 = fn_005272b0(0x24);
    if (v0) {
        v1 = v0->fn_004148e0(this->f4, this->f18->fc, this->f18->f10);
        goto L004148a4;
    }
    v1 = 0;
L004148a4:
    this->fc = v1;
    v1->vf5();
}

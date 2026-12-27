// 0x0042bb10 OPEN flags=/O2 size=115
// OPEN: DIFFERENT size differs: the object's function "?fn_0042bb10@S2@@QAEXXZ" is 80 bytes, declared 115; DISTANCE order=32 size=35 slots=0 regs_local=1 regs_eval=0 bytes=69
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; S5 *f18; void fn_0042bb10(void); };
struct S3 { S4 *fn_0042bb90(int, S1 *, int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S3 *fn_005272b0(int);

void S2::fn_0042bb10(void)
{
    S3 *v0;
    S4 *v1;

    v0 = fn_005272b0(0x2c);
    if (v0) {
        v1 = v0->fn_0042bb90(this->f4, (S1 *)((int)this->f18 + 0xc), ((S1 *)((int)this->f18 + 0xc))->f18, this->f18->f14);
        goto L0042bb61;
    }
    v1 = 0;
L0042bb61:
    this->fc = v1;
    v1->vf5();
}

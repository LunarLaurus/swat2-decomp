// 0x004197f0 OPEN flags=/O2 size=115
// OPEN: DIFFERENT size differs: the object's function "?fn_004197f0@S1@@QAEXXZ" is 80 bytes, declared 115; DISTANCE order=32 size=35 slots=0 regs_local=1 regs_eval=0 bytes=72
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; S3 *fc; int unk10; int unk14; int f18; void fn_004197f0(void); };
struct S2 { S3 *fn_00419870(int, int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int f8; };
S2 *fn_005272b0(int);

void S1::fn_004197f0(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x34);
    if (v0) {
        v1 = v0->fn_00419870(this->f8->f8, (int)this + 0x24, (int)this + 0x1c, this->f18);
    } else {
        v1 = 0;
    }
    this->fc = v1;
    v1->vf5();
}

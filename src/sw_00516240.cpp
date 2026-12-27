// 0x00516240 OPEN flags=/O2 size=100
// OPEN: DIFFERENT size differs: the object's function "?fn_00516240@S1@@QAEHXZ" is 64 bytes, declared 100; DISTANCE order=31 size=36 slots=0 regs_local=1 regs_eval=0 bytes=56
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; S3 *fc; int fn_00516240(void); };
struct S2 { S3 *fn_00516550(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
S2 *fn_005272b0(int);

int S1::fn_00516240(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x18);
    if (v0) {
        v1 = v0->fn_00516550((int)this - 4);
    } else {
        v1 = 0;
    }
    this->fc = v1;
    return v1->vf5();
}

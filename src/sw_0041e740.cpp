// 0x0041e740 OPEN flags=/O2 size=111
// OPEN: DIFFERENT size differs: the object's function "?fn_0041e740@S1@@QAEHXZ" is 64 bytes, declared 111; DISTANCE order=25 size=47 slots=0 regs_local=1 regs_eval=6 bytes=54
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; int fn_0041e740(void); };
struct S2 { S3 *fn_0041f170(int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int unk8; int fc; int f10; };
S2 *fn_005272b0(int);

int S1::fn_0041e740(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x24);
    if (!v0) {
        v1 = 0;
L0041e78d:
        this->fc = v1;
        return v1->vf5();
    }
    v1 = v0->fn_0041f170(this->f4, this->f18->fc, this->f18->f10);
    goto L0041e78d;
}

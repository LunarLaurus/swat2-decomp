// 0x0041e4d0 OPEN flags=/O2 size=111
// OPEN: DIFFERENT size differs: the object's function "?fn_0041e4d0@S1@@QAEHXZ" is 64 bytes, declared 111; DISTANCE order=25 size=47 slots=0 regs_local=1 regs_eval=6 bytes=55
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; S3 *f18; int fn_0041e4d0(void); };
struct S2 { S4 *fn_0041ee80(int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
S2 *fn_005272b0(int);

int S1::fn_0041e4d0(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;

    v0 = fn_005272b0(0x24);
    if (!v0) {
        v2 = 0;
L0041e51d:
        this->fc = v2;
        return v2->vf5();
    }
    v1 = this->f18;
    v2 = v0->fn_0041ee80(this->f4, v1->fc, v1->f10);
    goto L0041e51d;
}

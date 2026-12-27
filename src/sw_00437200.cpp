// 0x00437200 OPEN flags=/O2 size=72
// OPEN: DIFFERENT byte 53 (address 0x00437235) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=1 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; S2 *fc; S2 *f10; S2 *fn_00437200(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual S2 *vf5(void); virtual int vf6(void); };
struct S3 { int unk0[83]; char f14c; };

S2 *S1::fn_00437200(void)
{
    S2 *v0;

    this->f8->f14c = 1;
    if (this->fc) {
        this->fc->vf6();
        if (this->fc) {
            this->fc->vf1(1);
        }
        this->fc = 0;
    }
    if (v0 = this->f10) {
        this->fc = v0;
        this->f10 = 0;
        v0 = v0->vf5();
    }
    return v0;
}

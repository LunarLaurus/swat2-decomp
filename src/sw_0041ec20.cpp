// 0x0041ec20 OPEN flags=/O2 size=62
// OPEN: DIFFERENT byte 43 (address 0x0041ec4b) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=2 bytes=12
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; S2 *f10; S2 *fn_0041ec20(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual S2 *vf5(void); virtual int vf6(void); };

S2 *S1::fn_0041ec20(void)
{
    S2 *v0;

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

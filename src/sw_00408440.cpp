// 0x00408440 OPEN flags=/O2 size=140
// OPEN: DIFFERENT size differs: the object's function "?fn_00408440@S1@@QAEDH@Z" is 144 bytes, declared 140 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=19 size=4 slots=0 regs_local=0 regs_eval=0 bytes=33
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(int); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual char vf12(int); int unk4; int unk8; int unkc; int unk10; int unk14; char f18; char f19; char fn_00408440(int); char fn_004084d0(void); char fn_00408500(void); char fn_00408770(int); };

char S1::fn_00408440(int p1)
{
    if (this->fn_004084d0()) {
        return 0;
    }
    if (this->f18) {
        if (this->fn_00408770(p1)) {
            if (this->fn_00408500()) {
                this->f18 = 0;
            }
            return 1;
        }
        if (!this->f19) {
            this->f19 = 1;
            return this->vf7(p1);
        }
        return 0;
    }
    if (this->vf12(p1)) {
        return 1;
    }
    this->f18 = 1;
    return this->vf7(p1);
}

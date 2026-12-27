// 0x00442e90 OPEN flags=/O2 size=59
// OPEN: DIFFERENT size differs: the object's function "?fn_00442e90@S1@@QAEXXZ" is 64 bytes, declared 59 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=8 size=5 slots=0 regs_local=0 regs_eval=0 bytes=6
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[59]; int fec; int unkf0; int unkf4; S2 *ff8; int unkfc; int f100; void fn_00442e90(void); int fn_00442f40(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(void); };
extern int g_00541b9c;

void S1::fn_00442e90(void)
{
    if (this->f100) {
        this->fn_00442f40();
    }
    if (this->fec) {
        this->fec = 0;
        this->ff8->vf11();
    }
    ((int (*)(void))g_00541b9c)();
}

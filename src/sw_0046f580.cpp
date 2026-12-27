// 0x0046f580 OPEN flags=/O2 size=55
// OPEN: DIFFERENT size differs: the object's function "?fn_0046f580@S1@@QAEHXZ" is 64 bytes, declared 55 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=14 size=9 slots=0 regs_local=5 regs_eval=0 bytes=22
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[59]; int fec; int ff0; S2 *ff4; int fn_0046f580(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); };
int __stdcall fn_00527cd4(int);

int S1::fn_0046f580(void)
{
    int v2;

    fn_00527cd4(1);
    this->ff4->vf12(v2 = this->fec - 1, this->ff0);
    this->fec = v2;
    return fn_00527cd4(0);
}

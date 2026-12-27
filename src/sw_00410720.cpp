// 0x00410720 OPEN flags=/O2 size=25
// OPEN: DIFFERENT size differs: the object's function "?fn_00410720@S1@@QAEXXZ" is 32 bytes, declared 25 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=11 size=7 slots=0 regs_local=0 regs_eval=0 bytes=13
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); void fn_00410720(void); };
extern int g_00573b14;
int __stdcall fn_005277d6(int);

void S1::fn_00410720(void)
{
    fn_005277d6((int)&g_00573b14);
    this->vf7();
}

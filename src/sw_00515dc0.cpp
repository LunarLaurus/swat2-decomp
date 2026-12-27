// 0x00515dc0 OPEN flags=/O2 size=23
// OPEN: DIFFERENT byte 6 (address 0x00515dc6) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual int vf1(int); void fn_00515dc0(void); };
int fn_00527692(void);

void S1::fn_00515dc0(void)
{
    if (!this) {
        return;
    }
    fn_00527692();
    this->vf1(1);
}

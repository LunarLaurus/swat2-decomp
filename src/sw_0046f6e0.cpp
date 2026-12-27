// 0x0046f6e0 OPEN flags=/O2 size=24
// OPEN: DIFFERENT byte 3 (address 0x0046f6e3) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=3
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_0046f6e0(void); int fn_00504b00(void); };
int __stdcall fn_00527b60(int);

int S1::fn_0046f6e0(void)
{
    fn_00527b60(0);
    this->fn_00504b00();
    return 1;
}

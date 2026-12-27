// 0x0046c9d0 OPEN flags=/O2 size=34
// OPEN: DIFFERENT byte 0 (address 0x0046c9d0) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=19
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_0046c840(void); void fn_0046c9d0(int, int, int); };
int __stdcall fn_00527cb6(int, int, int);

void S1::fn_0046c9d0(int p1, int p2, int p3)
{
    int v0;

    fn_00527cb6(p1, p2, v0);
    this->fn_0046c840();
}

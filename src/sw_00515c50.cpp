// 0x00515c50 OPEN flags=/O2 size=24
// OPEN: DIFFERENT byte 1 (address 0x00515c51) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=2 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00515c50(int); };
int __stdcall fn_00527770(int);
int fn_00527830(void);

int S1::fn_00515c50(int p1)
{
    int v1 = fn_00527830();

    fn_00527770(0x439);
    return v1;
}

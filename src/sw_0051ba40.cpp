// 0x0051ba40 OPEN flags=/O2 size=17
// OPEN: DIFFERENT byte 5 (address 0x0051ba45) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=2 bytes=2
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; void fn_0051ba40(int); };
int __stdcall fn_00527614(int, int);

void S1::fn_0051ba40(int p1)
{
    fn_00527614(this->f8, p1);
}

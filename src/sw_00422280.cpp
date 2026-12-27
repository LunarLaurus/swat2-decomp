// 0x00422280 OPEN flags=/O2 size=40
// OPEN: DIFFERENT byte 3 (address 0x00422283) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=16
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int unk8; int unkc; int f10; int unk14; int f18; void fn_00422280(int); };
struct S2 { int fn_00442950(void); int fn_005226c0(int, int); };

void S1::fn_00422280(int p1)
{
    this->f18 = 0;
    this->f10 = 1;
    this->f4->fn_005226c0(0, this->f4->fn_00442950());
}

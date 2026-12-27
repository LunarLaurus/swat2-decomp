// 0x00446d80 OPEN flags=/O2 size=64
// OPEN: DIFFERENT byte 3 (address 0x00446d83) differs; DISTANCE order=11 size=0 slots=0 regs_local=0 regs_eval=0 bytes=44
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00446dc0(int, int, int, int, int); };
struct S2 { int unk0[33]; int f84; int f88; int f8c; int f90; void fn_00446d80(int); };

void S2::fn_00446d80(int p1)
{
    if (this->f8c) {
        ((S1 *)((int)this - 8))->fn_00446dc0(this->f8c, this->f88, 1, this->f90, 0);
        this->f8c = 0;
    }
}

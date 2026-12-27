// 0x00447cf0 OPEN flags=/O1 size=36
// OPEN: DIFFERENT byte 16 (address 0x00447d00) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=16
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[41]; int fa4; S2 *fa8; S2 *fn_00447cf0(S2 *); };
struct S2 { int f0; S2 *f4; };

S2 *S1::fn_00447cf0(S2 *p1)
{
    if ((p1->f0 <= 0) || ((int)p1->f4 <= 0)) {
        return p1;
    }
    this->fa8 = p1->f4;
    this->fa4 = p1->f0;
    return p1->f4;
}

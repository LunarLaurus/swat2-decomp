// 0x00436130 OPEN flags=/O2 size=33
// OPEN: DIFFERENT byte 22 (address 0x00436146) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=2 bytes=8
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[90]; int f168; int unk16c; int f170; S2 *fn_00436130(S2 *); };
struct S2 { int f0; int f4; };

S2 *S1::fn_00436130(S2 *p1)
{
    int v1;
    int v0 = this->f168;

    p1->f0 = *(int *)((v1 = this->f170) + v0 * 8);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    p1->f4 = *(int *)((char *)(v1 + v0 * 8) + 4);
    return p1;
}

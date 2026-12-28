// 0x00453840 OPEN flags=/O2 size=32
// OPEN: DIFFERENT byte 5 (address 0x00453845) differs; DISTANCE order=11 size=0 slots=0 regs_local=0 regs_eval=0 bytes=20
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_00453840(S2 *); };
struct S2 { int fn_005277b8(int); };

S2 *S1::fn_00453840(S2 *p1)
{
    S2 *v0;

    v0->fn_005277b8((int)(4 + this));
    return v0;
}

// 0x00403290 OPEN flags=/O2 size=19
// OPEN: DIFFERENT byte 1 (address 0x00403291) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=3 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; };
int fn_0052763e(void);

int fn_00403290(S1 *p1)
{
    int v0;

    v0 = p1->fc ? fn_0052763e() : 0;
    return 0;
}

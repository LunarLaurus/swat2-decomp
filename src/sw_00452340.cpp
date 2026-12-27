// 0x00452340 OPEN flags=/O2 size=39
// OPEN: DIFFERENT byte 12 (address 0x0045234c) differs; DISTANCE order=4 size=0 slots=0 regs_local=2 regs_eval=0 bytes=14
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { S2 *f0; int unk4; int f8; };
S1 *__stdcall fn_00527638(int);

S1 *fn_00452340(int p1, S1 *p2)
{
    S2 *v1;
    S1 *v2;

    if (!p2->f4) {
        return p2;
    }
    v1 = p2->f4;
    do {
        p2 = v2;
        v2 = fn_00527638(v1->f0->f8);
    } while (v1 != 0);
    return p2;
}

// 0x0042c380 OPEN flags=/O2 size=68
// OPEN: DIFFERENT byte 19 (address 0x0042c393) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=4 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int unk24; int unk28; int f2c; S1 *fn_0042c380(S2 *, int, int, int, int); int fn_0043f0a0(S2 *); };
struct S2 { int unk0; int unk4; int f8; };
extern int g_00544508;

S1 *S1::fn_0042c380(S2 *p1, int p2, int p3, int p4, int p5)
{
    this->fn_0043f0a0(p1);
    this->f14 = p2;
    this->f1c = p4;
    this->f18 = p3;
    this->f20 = p5;
    this->f0 = (int)&g_00544508;
    this->f4 = p1->f8;
    this->f2c = 1;
    return this;
}

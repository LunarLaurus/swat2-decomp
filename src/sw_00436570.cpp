// 0x00436570 OPEN flags=/O2 size=55
// OPEN: DIFFERENT byte 14 (address 0x0043657e) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=5 bytes=5
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; S1 *fn_00436570(int, int, int); int fn_0043eda0(int); };
struct S2 { int unk0[86]; int f158; int f15c; };
extern int g_00545708;
extern int g_00545710;

S1 *S1::fn_00436570(int p1, int p2, int p3)
{
    S2 *v0;

    this->fn_0043eda0(p1);
    v0 = this->f8;
    this->f0 = (int)&g_00545710;
    this->f4 = (int)&g_00545708;
    v0->f158 = p2;
    v0->f15c = p3;
    return this;
}

// 0x00490660 OPEN flags=/O2 size=53
// OPEN: DIFFERENT byte 14 (address 0x0049066e) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=2 bytes=10
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int fn_0043eda0(int); S1 *fn_00490660(int, int, int, int); };
extern int g_0054b970;
extern int g_0054b978;

S1 *S1::fn_00490660(int p1, int p2, int p3, int p4)
{
    this->fn_0043eda0(p1);
    this->f1c = p2;
    this->f24 = p4;
    this->f20 = p3;
    this->f0 = (int)&g_0054b978;
    this->f4 = (int)&g_0054b970;
    return this;
}

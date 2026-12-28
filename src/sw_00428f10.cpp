// 0x00428f10 OPEN flags=/O2 size=46
// OPEN: DIFFERENT byte 14 (address 0x00428f1e) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=4 bytes=4
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; S1 *fn_00428f10(int, int, int, int); int fn_0043f0a0(int); };
extern int g_00544248;

S1 *S1::fn_00428f10(int p1, int p2, int p3, int p4)
{
    this->fn_0043f0a0(p1);
    this->f20 = p4;
    this->f1c = p3;
    this->f18 = p2;
    this->f0 = (int)&g_00544248;
    return this;
}

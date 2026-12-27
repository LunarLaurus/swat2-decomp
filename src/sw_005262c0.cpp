// 0x005262c0 OPEN flags=/O2 size=72
// OPEN: DIFFERENT byte 32 (address 0x005262e0) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; int unk4[250]; int f3ec; int f3f0; int f3f4; int f3f8; int f3fc; int f400; int f404; int f408; int fn_0050b710(void); S1 *fn_005262c0(void); };
extern int g_00552900;

S1 *S1::fn_005262c0(void)
{
    this->fn_0050b710();
    this->f3f4 = -1;
    this->f3ec = 0;
    this->f3f0 = 0;
    this->f0 = (int)&g_00552900;
    this->f3f8 = 0;
    this->f3fc = 0;
    this->f400 = 0;
    this->f404 = 0;
    this->f408 = 0;
    return this;
}

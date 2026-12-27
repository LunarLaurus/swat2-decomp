// 0x004c9690 MATCH flags=/O2 size=53
typedef struct S1 S1;
struct S1 { int f0; int unk4[250]; int f3ec; int unk3f0; int f3f4; int f3f8; int f3fc; int f400; S1 *fn_004c9690(void); int fn_0050b710(void); };
extern int g_0054e060;

S1 *S1::fn_004c9690(void)
{
    this->fn_0050b710();
    this->f0 = (int)&g_0054e060;
    this->f3ec = 0;
    this->f3f4 = 0;
    this->f3f8 = 0;
    this->f3fc = -1;
    this->f400 = -1;
    return this;
}

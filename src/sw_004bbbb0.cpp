// 0x004bbbb0 MATCH flags=/O2 size=71
typedef struct S1 S1;
struct S1 { int f0; int unk4[250]; int f3ec; int f3f0; int f3f4; unsigned char f3f8; char unk3f9; short unk3fa; int f3fc; int f400; int f404; unsigned char f408; S1 *fn_004bbbb0(void); int fn_0050b710(void); };
extern int g_0054d9b8;

S1 *S1::fn_004bbbb0(void)
{
    this->fn_0050b710();
    this->f3ec = 0;
    this->f3f0 = 0;
    this->f3f8 = 0;
    this->f3fc = 0;
    this->f400 = 0;
    this->f3f4 = -1;
    this->f404 = -1;
    this->f408 = 0;
    this->f0 = (int)&g_0054d9b8;
    return this;
}

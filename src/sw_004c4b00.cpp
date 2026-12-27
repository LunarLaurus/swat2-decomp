// 0x004c4b00 MATCH flags=/O2 size=68
typedef struct S1 S1;
struct S1 { int f0; int unk4[212]; int f354; int unk358[37]; int f3ec; int f3f0; int unk3f4; int unk3f8; unsigned char f3fc; unsigned char f3fd; unsigned char f3fe; unsigned char f3ff; unsigned char f400; S1 *fn_004c4b00(void); int fn_0050b710(void); };
extern int g_0054de50;

S1 *S1::fn_004c4b00(void)
{
    this->fn_0050b710();
    this->f0 = (int)&g_0054de50;
    this->f3ec = 0;
    this->f3f0 = 0;
    this->f3fc = 0;
    this->f3ff = 0;
    this->f3fe = 0;
    this->f3fd = 0;
    this->f400 = 0;
    this->f354 = 0;
    return this;
}

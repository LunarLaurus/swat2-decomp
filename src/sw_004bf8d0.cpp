// 0x004bf8d0 MATCH flags=/O2 size=80
typedef struct S1 S1;
struct S1 { int f0; int unk4[212]; int f354; int unk358[43]; int f404; int f408; int f40c; int f410; int f414; int f418; int unk41c; int unk420; int unk424; int unk428; int unk42c; int f430; int f434; S1 *fn_004bf8d0(void); int fn_0050b710(void); };
extern int g_0054dbb0;
extern S1 *g_005d2990;

S1 *S1::fn_004bf8d0(void)
{
    this->fn_0050b710();
    this->f0 = (int)&g_0054dbb0;
    this->f434 = 0;
    g_005d2990 = this;
    this->f354 = 0;
    this->f430 = 0;
    this->f404 = 0;
    this->f408 = 0;
    this->f40c = 0;
    this->f410 = 0;
    this->f414 = 0;
    this->f418 = 0;
    return this;
}

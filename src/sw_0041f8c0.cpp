// 0x0041f8c0 MATCH flags=/O2 size=21
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; S2 *f4; int fn_0041f8c0(void); int fn_0043f110(void); };
struct S2 { int unk0[84]; unsigned char f150; };
extern int g_005437a8;

int S1::fn_0041f8c0(void)
{
    this->f0 = (int)&g_005437a8;
    this->f4->f150 = 0;
    return this->fn_0043f110();
}

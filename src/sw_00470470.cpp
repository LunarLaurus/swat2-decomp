// 0x00470470 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_00470470(void); int fn_004704b0(void); };
extern int g_005491d8;

S1 *S1::fn_00470470(void)
{
    this->f0 = (int)&g_005491d8;
    this->fn_004704b0();
    return this;
}

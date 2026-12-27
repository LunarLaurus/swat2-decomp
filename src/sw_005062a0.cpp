// 0x005062a0 MATCH flags=/O2 size=19
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_005062a0(void); };
extern int g_00541a2c;
extern int g_00550d78;

S1 *S1::fn_005062a0(void)
{
    ((int (*)(void))g_00541a2c)();
    this->f0 = (int)&g_00550d78;
    return this;
}

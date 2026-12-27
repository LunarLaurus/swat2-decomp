// 0x0040e250 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0040e250(void); int fn_0043edd0(void); };
extern int g_00542458;
extern int g_00542460;

int S1::fn_0040e250(void)
{
    this->f0 = (int)&g_00542460;
    this->f4 = (int)&g_00542458;
    return this->fn_0043edd0();
}

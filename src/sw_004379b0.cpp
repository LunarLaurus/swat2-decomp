// 0x004379b0 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_004379b0(void); int fn_0043edd0(void); };
extern int g_00545800;
extern int g_00545808;

int S1::fn_004379b0(void)
{
    this->f0 = (int)&g_00545808;
    this->f4 = (int)&g_00545800;
    return this->fn_0043edd0();
}

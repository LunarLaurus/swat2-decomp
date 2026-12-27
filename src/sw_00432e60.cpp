// 0x00432e60 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00432e60(void); int fn_0043edd0(void); };
extern int g_00544a58;
extern int g_00544a60;

int S1::fn_00432e60(void)
{
    this->f0 = (int)&g_00544a60;
    this->f4 = (int)&g_00544a58;
    return this->fn_0043edd0();
}

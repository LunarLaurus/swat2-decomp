// 0x00517ab0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00517ab0(void); int fn_00525350(void); };
extern int g_00551dc0;

int S1::fn_00517ab0(void)
{
    this->f0 = (int)&g_00551dc0;
    return this->fn_00525350();
}

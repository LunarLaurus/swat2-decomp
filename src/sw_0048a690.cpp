// 0x0048a690 MATCH flags=/O2 size=19
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0048a690(void); };
extern int g_0054ac90;
int fn_005273d0(int);

int S1::fn_0048a690(void)
{
    this->f0 = (int)&g_0054ac90;
    return fn_005273d0(this->f4);
}

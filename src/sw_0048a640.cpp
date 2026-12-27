// 0x0048a640 MATCH flags=/O2 size=42
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int f4; S1 *fn_0048a640(void); };
extern int g_0054ac90;
int fn_005272b0(int);

S1 *S1::fn_0048a640(void)
{
    int v0;

    this->f0 = (int)&g_0054ac90;
    this->f4 = v0 = fn_005272b0(0x180);
    memset((void *)v0, 0, 0x180);
    return this;
}

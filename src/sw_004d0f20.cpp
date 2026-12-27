// 0x004d0f20 MATCH flags=/O2 size=57
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int f4; S1 *fn_004d0f20(int, int, int); };
int fn_005272b0(int);

S1 *S1::fn_004d0f20(int p1, int p2, int p3)
{
    int v0;

    this->f0 = p1;
    this->f4 = v0 = fn_005272b0(p3);
    memcpy((void *)v0, (void *)p2, p3);
    return this;
}

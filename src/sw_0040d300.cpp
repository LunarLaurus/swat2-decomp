// 0x0040d300 MATCH flags=/O2 size=30
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; S1 *fn_0040d300(int); int fn_0043f0a0(int); };
extern int g_00542360;

S1 *S1::fn_0040d300(int p1)
{
    this->fn_0043f0a0(p1);
    this->f14 = p1;
    this->f0 = (int)&g_00542360;
    return this;
}

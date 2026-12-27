// 0x00447cd0 MATCH flags=/O2 size=32
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[39]; int f9c; int fa0; void fn_00447cd0(int); };
struct S2 { int f0; };
extern S2 *g_00541c28;

void S1::fn_00447cd0(int p1)
{
    this->f9c = p1;
    this->fa0 = g_00541c28->f0 + 0x2710;
}

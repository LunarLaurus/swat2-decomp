// 0x00408110 MATCH flags=/O2 size=29
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0052764a(S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_00408110(void); };
extern int g_005d2090;

int S2::fn_00408110(void)
{
    return ((S1 *)&g_005d2090)->fn_0052764a(this, 0) ? this->f10 : 0;
}

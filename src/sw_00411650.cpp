// 0x00411650 OPEN flags=/O2 size=105
// OPEN: DIFFERENT size differs: the object's function "?fn_00411650@S1@@QAEPAU1@HHH@Z" is 64 bytes, declared 105; DISTANCE order=23 size=41 slots=0 regs_local=4 regs_eval=0 bytes=47
typedef struct S1 S1;
class CActor;
class __declspec(dllimport) CActor { public: int GetCel(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; int fn_004115e0(int, int); S1 *fn_00411650(int, int, int); };
extern int g_0054267c;
extern int g_00542680;

S1 *S1::fn_00411650(int p1, int p2, int p3)
{
    this->fn_004115e0(p1, p2);
    this->f28 = (char)p3;
    this->f0 = (int)&g_00542680;
    this->f4 = (int)&g_0054267c;
    this->f2c = ((class CActor *)p1)->GetCel();
    return this;
}

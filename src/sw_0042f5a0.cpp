// 0x0042f5a0 OPEN flags=/O2 size=227
// OPEN: DIFFERENT size differs: the object's function "?fn_0042f5a0@S1@@QAEDXZ" is 144 bytes, declared 227; DISTANCE order=24 size=83 slots=0 regs_local=10 regs_eval=0 bytes=110
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; char fn_0042f5a0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int unkc; int f10; };
extern int g_00541914;
extern int g_00574df0;
extern int g_00574df8;
int fn_005275de(void);
int __stdcall fn_005277b8(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

char S1::fn_0042f5a0(void)
{
    int v0;
    S2 loc20;

    if (!this->f1c) {
        return 0;
    }
    fn_005277b8(this->f8 + 0x158);
    loc20.f10 = 0;
    if ((((char)!_mbscmp(loc20.f0, (int)&g_00574df8) != 0) || (char)!_mbscmp(loc20.f0, (int)&g_00574df0)) && (v0 = (int)((class CGraphicalObject *)this->f1c)->GetProperties())) {
        loc20.f4 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0) & 0xff;
        if (loc20.f4 == 0) {
            loc20.f10 = -1;
            fn_005275de();
            return 1;
        }
    }
    loc20.f10 = -1;
    fn_005275de();
    return 0;
}

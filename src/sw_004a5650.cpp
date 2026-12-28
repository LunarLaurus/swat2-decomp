// 0x004a5650 OPEN flags=/O2 size=215
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5650@@YGXH@Z" is 144 bytes, declared 215; DISTANCE order=49 size=71 slots=0 regs_local=8 regs_eval=1 bytes=108
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[196]; unsigned int f310; int f314; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int unkc; int f10; };
extern int g_00541914;
extern int g_00541d2c;
extern S1 *g_005d2fa0;
int fn_005275de(void);
int __stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void __stdcall fn_004a5650(int p1)
{
    int v2;
    S2 loc20;

    loc20.f10 = 0;
    loc20.f4 = g_005d2fa0->f314;
    for (v2 = 0; v2 < loc20.f4; fn_005275de(), v2 += 1) {
        fn_005277c4((int)((class CDataObject *)((int *)g_005d2fa0->f310)[v2])->GetStrProperty(4, 0));
        // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
        *(char *)((char *)&loc20 + 16) = 1;
        if ((char)!_mbscmp(loc20.f0, p1) != 0) {
            fn_005275de();
            fn_005275de();
            return;
        }
    }
    fn_005275de();
}

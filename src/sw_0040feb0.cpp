// 0x0040feb0 OPEN flags=/O2 size=110
// OPEN: DIFFERENT size differs: the object's function "?fn_0040feb0@S1@@QAEXHHDH@Z" is 64 bytes, declared 110; DISTANCE order=25 size=46 slots=0 regs_local=2 regs_eval=0 bytes=50
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; int f20; unsigned char f24; char unk25; short unk26; int f28; void fn_0040feb0(int, int, char, int); int fn_0043f0a0(int); };
extern int g_00542548;

void S1::fn_0040feb0(int p1, int p2, char p3, int p4)
{
    this->f24 = p3;
    this->fn_0043f0a0(p1);
    this->f14 = p2;
    this->f0 = (int)&g_00542548;
    this->f18 = (int)((class CGraphicalObject *)p2)->GetProperties();
    this->f20 = 0;
    this->f28 = p4;
}

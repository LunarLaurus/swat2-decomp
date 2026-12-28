// 0x004231c0 OPEN flags=/O2 size=110
// OPEN: DIFFERENT size differs: the object's function "?fn_004231c0@S1@@QAEHXZ" is 96 bytes, declared 110; DISTANCE order=15 size=14 slots=0 regs_local=0 regs_eval=3 bytes=57
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_004231c0(void); int fn_00423230(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[87]; int f15c; int fn_005085d0(S3 *); };
struct S3 { int fn_00523b20(int, int); };
extern S2 *g_005d2fa0;
int __stdcall fn_0050cfa0(S3 *, int, int);

int S1::fn_004231c0(void)
{
    class CDataObject *v1;

    switch (this->f24) {
    case 2:
        break;
    default:
        goto L00423200;
    case 1:
        (v1 = (class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x45, (unsigned char)1);
        goto L004231e7;
    }
L004231e7:
    fn_0050cfa0(this->f8, this->f20, 4);
L00423200:
    g_005d2fa0->fn_005085d0(this->f8);
    this->fn_00423230(this->f20);
    return this->f8->fn_00523b20(0x2710, 0xf5);
}

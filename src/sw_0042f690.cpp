// 0x0042f690 MATCH flags=/O2 size=124
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; char fn_0042f690(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[114]; int f1c8; };
extern int g_00541d94;
extern int g_00541d98;
extern S2 *g_005d2fa0;

char S1::fn_0042f690(void)
{
    int v0;

    if ((g_005d2fa0->f1c8 != 0) || ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->GetByteProperty(0, 0) != 0) || (!this->f1c || !(v0 = (int)((class CGraphicalObject *)this->f1c)->GetProperties()))) {
        return 0;
    }
    if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
        goto L0042f700;
    }
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x43, 0) == 0) {
        if (((int)((class CDataObject *)v0)->GetByteProperty(0x16, 0) == 0) && !(int)((class CDataObject *)v0)->GetByteProperty(0x18, 0)) {
            return 0;
        }
    }
L0042f700:
    return 1;
}

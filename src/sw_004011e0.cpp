// 0x004011e0 MATCH flags=/O2 size=100
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[19]; int f4c; int f50; };

int fn_004011e0(int p1, int p2)
{
    int v2;
    S1 *v0;
    int v3;

    v0 = (S1 *)(int)((class CGraphicalObject *)p1)->GetProperties();
    v2 = 0;
    while (v2 < v0->f50) {
        if (((int)((class CDataObject *)(v3 = ((int *)v0->f4c)[v2]))->GetByteProperty(0, 0) & 0xff) != p2) {
            v2 += 1;
        } else {
            ((class CDataObject *)v3)->SetProperty(8, 1);
            return 1;
        }
    }
    return 0;
}

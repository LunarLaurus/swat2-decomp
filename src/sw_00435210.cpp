// 0x00435210 MATCH flags=/O2 size=170
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; int fn_00435210(void); };
struct S2 { int fn_004433c0(void); };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401810(int, int, short, S2 *);

int S1::fn_00435210(void)
{
    class CDataObject *v2;
    class CDataObject *v1;
    S2 *v3;
    int v4;

    for (v4 = fn_00401810(7, this->f8->fn_004433c0(), 0, this->f8); v4 != 0; v3 = this->f8, v4 = fn_00401810(7, v3->fn_004433c0(), v4, v3)) {
        v1 = (class CDataObject *)(int)((class CGraphicalObject *)v4)->GetProperties();
        if (!(int)v1->GetByteProperty(0x1b, 0)) {
            break;
        }
    }
    if (v4 == 0) {
        for (v4 = fn_00401810(5, this->f8->fn_004433c0(), 0, this->f8); v4 != 0; v4 = fn_00401810(5, this->f8->fn_004433c0(), v4, this->f8)) {
            if (!(int)(v2 = (class CDataObject *)(int)((class CGraphicalObject *)v4)->GetProperties())->GetByteProperty(0x1b, 0)) {
                return v4;
            }
        }
    }
    return v4;
}

// 0x00442aa0 OPEN flags=/O2 size=143
// OPEN: DIFFERENT byte 30 (address 0x00442abe) differs; DISTANCE order=12 size=0 slots=0 regs_local=0 regs_eval=0 bytes=66
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class CSprite;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
struct S1 { int unk0[64]; int f100; void fn_00442aa0(int); int fn_00442b60(void); int fn_00442c60(void); int fn_00442d80(void); int fn_00442f10(void); int fn_00442f40(void); };
struct S2 { int unk0[60]; unsigned char ff0; };
extern int g_00541d98;
extern S2 *g_005d23dc;

void S1::fn_00442aa0(int p1)
{
    int v0;

    this->f100 = p1;
    this->fn_00442b60();
    if (!this->f100) {
        goto L00442b24;
    }
    this->fn_00442c60();
    this->fn_00442d80();
    if (!((class CSprite *)this)->IsVisible()) {
        goto L00442b29;
    }
    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 1) {
        if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0) {
            goto L00442b17;
        }
    }
    ((class CDataObject *)v0)->SetProperty(0x19, (unsigned char)g_005d23dc->ff0);
L00442b17:
    this->fn_00442f10();
    return;
L00442b24:
    this->fn_00442f40();
L00442b29:
    ;
}

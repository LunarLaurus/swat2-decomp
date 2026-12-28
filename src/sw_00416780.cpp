// 0x00416780 MATCH flags=/O2 size=65
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; S2 *f8; int unkc; int unk10; S3 *f14; S2 *fn_00416780(void); int fn_004167d0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int fn_004723a0(void); };

S2 *S1::fn_00416780(void)
{
    S2 *v3;
    int v2;
    S2 *v0;

    if (this->fn_004167d0() == 0) {
        this->f14->fn_004723a0();
        (v0 = this->f8)->f14 = 1;
        return v0;
    }
    ((class CDataObject *)(v2 = (int)((class CGraphicalObject *)this->f4)->GetProperties()))->SetProperty(0x4b, (int)1);
    (v3 = this->f8)->f14 = 1;
    return v3;
}

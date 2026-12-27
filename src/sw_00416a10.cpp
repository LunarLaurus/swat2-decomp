// 0x00416a10 OPEN flags=/O2 size=65
// OPEN: DIFFERENT byte 35 (address 0x00416a33) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=6
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; S2 *f8; int unkc; int unk10; S3 *f14; S2 *fn_00416a10(void); int fn_00416a60(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int fn_004723a0(void); };

S2 *S1::fn_00416a10(void)
{
    S2 *v0;
    S2 *v1;

    if (this->fn_00416a60() == 0) {
        this->f14->fn_004723a0();
        v0 = this->f8;
        v0->f14 = 1;
        return v0;
    }
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->SetProperty(0x4c, (unsigned char)1);
    v1 = this->f8;
    v1->f14 = 1;
    return v1;
}

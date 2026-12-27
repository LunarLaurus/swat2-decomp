// 0x0040d350 OPEN flags=/O2 size=91
// OPEN: DIFFERENT byte 79 (address 0x0040d39f) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=1 bytes=9
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; S3 *f4; int unk8; int unkc; int unk10; S4 *f14; int f18; int fn_0040d350(void); };
struct S3 { int fn_00525000(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; int f20; int f24; };
int fn_004a9780(int, int, int, int);

int S2::fn_0040d350(void)
{
    S3 *v0;
    S4 *v1;
    int v2;
    int v3;
    int v4;

    v0 = this->f4;
    if (v0->fn_00525000() == 0) {
        this->f14->f14 = 1;
        this->f14->f18 = 1;
        return 1;
    }
    v1 = this->f14;
    v2 = v1->f20;
    v3 = v1->f24;
    fn_004a9780(v0->fn_00525000(), v3, v2, 0xea);
    v4 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    this->f18 = ((S1 *)(v4 + 0x48))->f8;
    return ((S1 *)(v4 + 0x48))->f8;
}

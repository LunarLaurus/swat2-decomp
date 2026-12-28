// 0x00426400 OPEN flags=/O2 /GX size=213
// OPEN: DIFFERENT size differs: the object's function "?fn_00426400@S3@@QAEHXZ" is 160 bytes, declared 213; DISTANCE order=27 size=53 slots=0 regs_local=2 regs_eval=0 bytes=112
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; };
struct S3 { int f0; S5 *f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; int fn_00426400(void); int fn_005164f0(void); };
struct S4 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S5 { S5 *fn_00525000(void); };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00543ff0;
int fn_004a9350(S5 *, int, int);

int S3::fn_00426400(void)
{
    S3 *v0;
    S4 *v1;
    S1 *v2;
    S5 *v3;
    S5 *v4;
    S2 loc20;

    v0 = this;
    this->f0 = (int)&g_00543ff0;
    if (this->f4->fn_00525000()) {
        v1 = this->f18;
        v2 = ((S1 * (__stdcall *)(S2 *, int, int))g_00541d18)(&loc20, v1->fc, v1->f10);
        if (((int (*)(int, int))g_00541d1c)(v2->f0, v2->f4) <= 0x40) {
            return this->fn_005164f0();
        }
        v3 = this->f4->fn_00525000();
        fn_004a9350(v3, 0xea, 0);
        if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v3)->GetProperties())->GetByteProperty(0, 0) == 3) {
            v4 = v3->fn_00525000();
            if (!v4) {
                return this->fn_005164f0();
            }
            fn_004a9350(v4, 0xea, 0);
        }
    }
    return this->fn_005164f0();
}

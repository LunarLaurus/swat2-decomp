// 0x0041bac0 OPEN flags=/O2 /GX size=243
// OPEN: DIFFERENT size differs: the object's function "?fn_0041bac0@S2@@QAEHXZ" is 176 bytes, declared 243; DISTANCE order=39 size=67 slots=0 regs_local=4 regs_eval=0 bytes=140
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_0041bac0(void); };
extern int g_00541cf4;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d2fa0;
int fn_005275f0(void);
int fn_005275fc(void);

int S2::fn_0041bac0(void)
{
    int v0;
    int v1;
    int v3;
    int v4;
    S1 loc32;

    fn_005275fc();
    v0 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->GetByteProperty(0, 0);
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(this->f20, this->f24, 0xc0, &loc32, 0);
    v1 = loc32.f8;
    if (v1 > 0) {
        v3 = 0;
        do {
            v4 = (int)((class CGraphicalObject *)((int *)loc32.f4)[v3])->GetProperties();
            if (v4) {
                if (((int)((class CDataObject *)v4)->GetByteProperty(0, 0) & 0xff) == (v0 & 0xff)) {
                    fn_005275f0();
                    return 1;
                }
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    fn_005275f0();
    return 0;
}

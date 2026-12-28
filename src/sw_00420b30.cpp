// 0x00420b30 MATCH flags=/O2 size=148
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S4 *f28; int fn_00420b30(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[114]; int f1c8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int unk8[18]; int f50; };
extern int g_00541918;
extern int g_005d25b0;
extern S2 *g_005d2fa0;
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_00420b30(void)
{
    int v1;
    char v0;

    if (g_005d25b0 == 4) {
        if (!g_005d2fa0->f1c8) {
            goto L00420b5d;
        } else if (this->f28->f4 == 2) {
            return 0;
        }
    }
L00420b5d:
    if (this->f28->f50 == 0) {
        return 1;
    }
    rand();
    return rand() < (((((v0 = ((class CDataObject *)(v1 = (int)((class CGraphicalObject *)this->f8->f8)->GetProperties()))->GetByteProperty(0x47, 0)) & 0xff) << 0xf) - (v0 & 0xff)) / 0x64);
}

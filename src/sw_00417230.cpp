// 0x00417230 OPEN flags=/O2 size=152
// OPEN: DIFFERENT byte 0 (address 0x00417230) differs; DISTANCE order=6 size=0 slots=0 regs_local=4 regs_eval=2 bytes=114
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; S4 *f14; int unk18; int unk1c; int f20; int f24; void fn_00417230(void); };
struct S2 { int fn_00504620(int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int f8; int unkc; S4 *f10; int f14; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; S3 *f8; };
S2 *__stdcall fn_00479bc0(int);

void S1::fn_00417230(void)
{
    int v4;
    S4 *v3;
    S2 *v1;
    int v0;

    if (this->f20 != 0x27) {
        for (v0 = 4; 1; v0 -= 1) {
            v4 = this->f24;
            if ((v1 = fn_00479bc0(v0)) != 0) {
                if (v0) {
                    v1->fn_00504620(v4, 0x10, 0x1f, 0xff);
                    goto L00417292;
                }
                v1->fn_00504620(this->f24, 0x10, 0x27, 0xff);
                goto L00417292;
            }
            if ((v0 - 1) <= -1) {
                break;
            }
        }
        goto L00417292;
    }
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f24)->GetProperties())->SetProperty(0x52, 0);
L00417292:
    if (this->f14) {
        this->f14->f8 = this->f8;
        v3 = this->f14;
        v3->f4 = this->f8->f8;
        this->f8->f10 = this->f14;
        this->f14 = 0;
        return;
    }
    this->f8->f14 = 1;
}

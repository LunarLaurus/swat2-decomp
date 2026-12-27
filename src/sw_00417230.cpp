// 0x00417230 OPEN flags=/O2 size=152
// OPEN: DIFFERENT byte 1 (address 0x00417231) differs; DISTANCE order=29 size=0 slots=0 regs_local=16 regs_eval=5 bytes=82
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S4 *f8; int unkc; int unk10; S3 *f14; int unk18; int unk1c; int f20; int f24; void fn_00417230(void); };
struct S2 { int fn_00504620(int, int, int, int); };
struct S3 { int unk0; int f4; S4 *f8; };
struct S4 { int unk0; int unk4; int f8; int unkc; S3 *f10; int f14; };
S2 *__stdcall fn_00479bc0(int);

void S1::fn_00417230(void)
{
    int v0;
    S2 *v1;
    S3 *v3;
    S4 *v4;

    if (this->f20 == 0x27) {
        goto L0041727d;
    }
    v0 = 4;
L0041723f:
    v1 = fn_00479bc0(v0);
    if (v1 == 0) {
        v0 -= 1;
        if (v0 > -1) {
            goto L0041723f;
        }
    } else if (v0) {
        v1->fn_00504620(this->f24, 0x10, 0x1f, 0xff);
    } else {
        v1->fn_00504620(this->f24, 0x10, 0x27, 0xff);
        goto L00417292;
L0041727d:
        ((class CDataObject *)(int)((class CGraphicalObject *)this->f24)->GetProperties())->SetProperty(0x52, (unsigned char)0);
    }
L00417292:
    v3 = this->f14;
    v4 = this->f8;
    if (v3) {
        v3->f8 = v4;
        this->f14->f4 = this->f8->f8;
        this->f8->f10 = this->f14;
        this->f14 = 0;
        return;
    }
    v4->f14 = 1;
}

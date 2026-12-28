// 0x00421c10 OPEN flags=/O2 /GX size=689
// OPEN: DIFFERENT size differs: the object's function "?fn_00421c10@S3@@QAEXH@Z" is 576 bytes, declared 689; DISTANCE order=50 size=113 slots=0 regs_local=3 regs_eval=6 bytes=460
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; int f8; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; S7 *f4; int unk8; int unkc; int f10; int unk14; S7 *f18; int f1c; void fn_00421c10(int); };
struct S4 { int f0; int unk4[114]; int f1cc; int unk1d0; int f1d4; int fn_004b02c0(void); int fn_004b05e0(S7 *); int fn_004b0d00(S7 *); int fn_004b2370(void); };
struct S5 { int unk0[87]; int f15c; };
struct S6 { int fn_0051ace0(S3 *, int); };
struct S7 { int fn_004433c0(void); int fn_00523f70(int, int, int, int, int); int fn_00524320(int, int, int); int fn_00524ea0(int); };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d98;
extern int g_00541ed0;
extern S5 *g_005d2fa0;
extern S6 *g_005d313c;
int fn_004012c0(int, int);
int fn_00405b50(int, int, int, int, int, int);
int __stdcall fn_0050cf80(int, int, int);

void S3::fn_00421c10(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 loc492;
    S1 loc484;
    S4 loc472;

    v0 = g_00541d18;
    this->f1c = 0;
    ((int (__stdcall *)(S1 *))v0)(&loc484);
    ((int (__stdcall *)(S2 *))v0)(&loc492);
    v1 = (int)((class CGraphicalObject *)this->f18)->GetProperties();
    v2 = ((int (*)(int, int, int, int))g_00541d1c)(loc484.f0, loc484.f4, loc492.f0, loc492.f4);
    loc484.f8 = (int)((class CDataObject *)v1)->GetByteProperty(0, 0) & 0xff;
    if ((v2 / 0x20) <= 5) {
        if (!fn_00405b50(loc484.f0, loc484.f4, loc492.f0, loc492.f4, 0, 0)) {
            goto L00421ceb;
        }
        if ((int)((class CDataObject *)v1)->GetByteProperty(0x18, 0) != 0) {
            goto L00421ceb;
        }
        if ((int)((class CDataObject *)v1)->GetByteProperty(0x16, 0) != 0) {
            goto L00421ceb;
        }
        if (!(int)((class CDataObject *)v1)->GetByteProperty(0x41, 0)) {
            goto L00421d11;
        }
    }
L00421ceb:
    if (fn_004012c0(loc484.f8, this->f4->fn_004433c0()) == 0) {
        this->f10 = 1;
        goto L00421ea6;
    }
L00421d11:
    v3 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    switch ((int)((class CDataObject *)v3)->GetByteProperty(0, 0) & 0xff) {
    case 7:
        break;
    case 5:
        (&loc472)->fn_004b2370();
        loc472.f1d4 = 1;
        switch ((&loc472)->fn_004b0d00(this->f4)) {
        case 2:
            break;
        case 1:
            fn_0050cf80(v3, v1, 0x1c);
            this->f4->fn_00524320(0x7530, 1, 0xd1);
            goto L00421e86;
        case 0:
            goto L00421e58;
        default:
            goto L00421e86;
        }
L00421e0f:
        this->f1c = g_005d313c->fn_0051ace0((int)this - 4 ? this : 0, 0x7d0);
        goto L00421ea6;
    default:
        goto L00421e99;
    }
    (&loc472)->fn_004b02c0();
    switch ((&loc472)->fn_004b05e0(this->f4)) {
    case 2:
        break;
    case 1:
        fn_0050cf80(v3, v1, 0x1c);
        this->f4->fn_00524320(0x7530, 1, 0xd1);
        goto L00421e99;
    case 0:
        fn_0050cf80(v3, v1, 0x1c);
        this->f4->fn_00523f70(loc492.f0, loc492.f4, 1, 0xd1, 0);
L00421dd7:
        goto L00421e99;
    default:
        goto L00421dd7;
    }
    goto L00421e0f;
L00421e58:
    fn_0050cf80(v3, v1, 0x1c);
    this->f4->fn_00523f70(loc492.f0, loc492.f4, 1, 0xd1, 0);
L00421e86:
    loc472.f0 = (int)&g_00541ed0;
L00421e99:
    this->f4->fn_00524ea0(0);
    this->f10 = 1;
L00421ea6:
    ;
}

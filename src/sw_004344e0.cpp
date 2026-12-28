// 0x004344e0 OPEN flags=/O2 /GX size=1776
// OPEN: DIFFERENT size differs: the object's function "?fn_004344e0@S3@@QAEXXZ" is 1440 bytes, declared 1776; DISTANCE order=584 size=336 slots=0 regs_local=8 regs_eval=46 bytes=1107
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
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S2 { int f0; int unk4; int f8; };
struct S3 { int unk0; int f4; S7 *f8; S1 *fc; int unk10; int f14; unsigned char f18; void fn_004344e0(void); int fn_00434c50(void); };
struct S4 { S1 *fn_004352c0(int, int); };
struct S5 { int unk0[115]; int f1cc; int unk1d0; unsigned char f1d4; char unk1d5; short unk1d6; int fn_004af650(void); int fn_004b0520(void); int fn_004b05e0(int); int fn_004b0d00(int); int fn_004b2560(void); int fn_004b2880(void); };
struct S6 { int unk0[87]; int f15c; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d2fa0;
int fn_004359d0(int);
int fn_00435aa0(int);
int fn_00435ae0(int);
int fn_004a8fb0(int, int, int, int);
int fn_004a9560(int, int, int, int);
int fn_004a96c0(int, int);
int __stdcall fn_0050cfa0(int, int, int);
int fn_00519780(void);
S4 *fn_005272b0(int);

void S3::fn_004344e0(void)
{
    int v0;
    int v1;
    int v2;
    unsigned char v4;
    unsigned char v5;
    int v6;
    S1 *v8;
    int v9;
    int v11;
    S4 *v12;
    S1 *v13;
    int v14;
    int v15;
    int v18;
    S1 *v19;
    S2 loc484;
    S5 loc472;

    v0 = (int)((class CGraphicalObject *)this->f14)->GetProperties();
    loc484.f0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(0x1b, 0);
    v2 = v1 & 0xff;
    loc484.f8 = (int)((class CDataObject *)v0)->GetByteProperty(0x2d, 0) & 0xff;
    v12 = (S4 *)((int)((class CDataObject *)v0)->GetByteProperty(0, 0) == 7);
    v4 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    v5 = v4 == 5;
    if (!v2) {
        goto L00434599;
    }
    if (loc484.f8 != 0) {
        goto L00434599;
    }
    if ((int)((class CDataObject *)loc484.f0)->GetByteProperty(0, 0) != 1) {
        goto L00434588;
    }
    fn_00519780();
L00434588:
    this->f8->f18 = 1;
    this->f8->f14 = 1;
    goto L00434b6a;
L00434599:
    if (v12 != 0) {
        goto L004345cf;
    }
    if (v5 != 0) {
        goto L004345cf;
    }
    if ((int)((class CDataObject *)loc484.f0)->GetByteProperty(v5, v5) != 1) {
        goto L004345be;
    }
    fn_00519780();
L004345be:
    this->f8->f18 = 1;
    this->f8->f14 = 1;
    goto L00434b6a;
L004345cf:
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x18, 0) != 0) {
        goto L00434b43;
    }
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x16, 0) != 0) {
        goto L00434b43;
    }
    if (this->f18 != 0) {
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x17, 0)) {
            if (!v12) {
                if (!v2) {
                    goto L004349c9;
                }
                if (!loc484.f8) {
                    goto L004349c9;
                }
                (&loc472)->fn_004b2560();
                // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
                *(int *)((char *)&loc472 + 468) = 4;
                v11 = (&loc472)->fn_004b0d00(this->f14);
                if ((unsigned int)v11 > 3) {
                    goto L004349ba;
                }
                switch (v11) {
                case 0:
                    break;
                case 1:
                    goto L00434918;
                case 2:
                    fn_0050cfa0(this->f14, this->f4, 0x1c);
                    fn_004359d0(v0);
                    fn_004a96c0(this->f14, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc484, 1, 0xd1, 0));
                    this->f8->f14 = 1;
                    goto L00434b6a;
                case 3:
                    goto L00434ad0;
                }
                fn_0050cfa0(this->f14, this->f4, 0x1c);
                fn_00435aa0(v0);
                v12 = fn_005272b0(0x28);
                if (!v12) {
                    v18 = 4;
                    goto L00434a43;
                }
                v13 = v12->fn_004352c0(this->f4, this->f14);
                this->fc = v13;
                loc472.f1d4 = 4;
                v13->vf5();
                goto L00434b6a;
            }
            if (!v2) {
                goto L00434755;
            }
            if (!loc484.f8) {
                goto L00434755;
            }
            (&loc472)->fn_004b0520();
            v6 = (&loc472)->fn_004b05e0(this->f14);
            if ((unsigned int)v6 > 3) {
                goto L004349ba;
            }
            switch (v6) {
            case 0:
                break;
            case 1:
                goto L00434918;
            case 2:
                fn_0050cfa0(this->f14, this->f4, 0x1c);
                fn_004359d0(v0);
                fn_004a96c0(this->f14, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc484, 1, 0xd1, 0));
                this->f8->f14 = 1;
                goto L00434b6a;
            case 3:
                goto L00434aeb;
            }
            fn_0050cfa0(this->f14, this->f4, 0x1c);
            fn_00435aa0(v0);
            v12 = fn_005272b0(0x28);
            if (!v12) {
                this->fc = 0;
                loc472.f1d4 = 0;
                ((S1 *)0)->vf5();
                goto L00434b6a;
            }
            v8 = v12->fn_004352c0(this->f4, this->f14);
            this->fc = v8;
            v8->vf5();
            goto L00434b6a;
        }
        fn_0050cfa0(this->f14, this->f4, 0x1d);
        v15 = 0xf0;
        goto L00434b23;
    }
    this->fn_00434c50();
    goto L00434b6a;
L00434755:
    (&loc472)->fn_004af650();
    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
    *(int *)((char *)&loc472 + 468) = 2;
    v9 = (&loc472)->fn_004b05e0(this->f14);
    if ((unsigned int)v9 > 5) {
        this->f8->f14 = 1;
        goto L00434b6a;
    }
    switch (v9) {
    case 0:
        break;
    case 1:
        fn_0050cfa0(this->f14, this->f4, 0x1d);
        fn_00435ae0(v0);
        fn_004a8fb0(this->f14, this->f4, 0, 0xea);
        goto L00434b6a;
    case 2:
        goto L00434a5b;
    case 3:
        fn_004359d0(v0);
        fn_004a96c0(this->f14, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc484, 1, 0xd1, 0));
        this->f8->f14 = 1;
        goto L00434b6a;
    case 4:
        goto L00434ac7;
    case 5:
        fn_0050cfa0(this->f14, this->f4, 0x1d);
        fn_004a8fb0(this->f14, this->f4, 0, 0xea);
        goto L00434b6a;
    }
    fn_00435aa0(v0);
    v12 = fn_005272b0(0x28);
    v18 = 2;
    goto L00434a1a;
L00434918:
    fn_0050cfa0(this->f14, this->f4, 0x1c);
    fn_004359d0(v0);
    fn_004a9560(this->f14, 0x7530, 1, 0xd1);
    this->f8->f14 = 1;
    goto L00434b6a;
L004349ba:
    this->f8->f14 = 1;
    goto L00434b6a;
L004349c9:
    (&loc472)->fn_004b2880();
    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
    *(int *)((char *)&loc472 + 468) = 6;
    v14 = (&loc472)->fn_004b0d00(this->f14);
    if ((unsigned int)v14 > 4) {
        this->f8->f14 = 1;
        goto L00434b6a;
    }
    switch (v14) {
    case 0:
        break;
    case 1:
        goto L00434a5b;
    case 2:
        fn_004359d0(v0);
        fn_004a96c0(this->f14, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc484, 1, 0xd1, 0));
        this->f8->f14 = 1;
        goto L00434b6a;
    case 3:
        goto L00434ac7;
    case 4:
        fn_0050cfa0(this->f14, this->f4, 0x1d);
        v15 = 0xea;
L00434b23:
        fn_004a8fb0(this->f14, this->f4, 0, v15);
        goto L00434b6a;
    }
    fn_00435aa0(v0);
    v12 = fn_005272b0(0x28);
    v18 = 6;
L00434a1a:
    if (!v12) {
        goto L00434a43;
    }
    v19 = v12->fn_004352c0(this->f4, this->f14);
    this->fc = v19;
    loc472.f1d4 = (char)v18;
    v19->vf5();
    goto L00434b6a;
L00434a43:
    loc472.f1d4 = (char)v18;
    this->fc = 0;
    ((S1 *)0)->vf5();
    goto L00434b6a;
L00434a5b:
    fn_004359d0(v0);
    fn_004a9560(this->f14, 0x7530, 1, 0xd1);
    this->f8->f14 = 1;
    goto L00434b6a;
L00434ac7:
    fn_00435aa0(v0);
L00434ad0:
    fn_0050cfa0(this->f14, this->f4, 0x1d);
L00434aeb:
    fn_004a8fb0(this->f14, this->f4, 0, 0xea);
    goto L00434b6a;
L00434b43:
    if ((int)((class CDataObject *)loc484.f0)->GetByteProperty(0, 0) != 1) {
        goto L00434b5e;
    }
    fn_00519780();
L00434b5e:
    this->f8->f18 = 1;
    this->f8->f14 = 1;
L00434b6a:
    ;
}

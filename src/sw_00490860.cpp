// 0x00490860 OPEN flags=/O2 /GX size=804
// OPEN: DIFFERENT size differs: the object's function "?fn_00490860@S5@@QAEHXZ" is 784 bytes, declared 804; DISTANCE order=224 size=20 slots=0 regs_local=37 regs_eval=21 bytes=611
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int unk4; S6 *f8; int unkc; int unk10; int f14; int fn_00411620(void); int fn_00490860(void); };
struct S6 { int unk0[45]; int fb4; int fb8; int fn_00442a70(void); };
struct S7 { int f0; int unk4; };
struct S8 { int f0; int unk4; };
struct S9 { int fn_0045d190(void); };
struct S10 { int unk0[87]; int f15c; };
extern unsigned char g_00490b84[];
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d98;
extern int g_005d09e0;
extern S9 *g_005d23ec;
extern S10 *g_005d2fa0;
int fn_004a9000(int, int);
int fn_004a96c0(int, int);
int fn_004a9870(int, int, int);
int fn_004a99d0(int, int, int);
int __stdcall fn_0050cfa0(int, int, int);
int fn_005275f0(void);
int fn_005275fc(void);

int S5::fn_00490860(void)
{
    S5 *v0;
    S1 *v1;
    S6 *v2;
    int v4;
    int v5;
    int v6;
    S5 *v7;
    S6 *v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v16;
    int v17;
    int v19;
    int v20;
    int v22;
    int v23;
    int v24;
    S4 *v25;
    int v29;
    int v30;
    int v31;
    unsigned char v32;
    S5 *v34;
    int v35;
    S5 *v36;
    int v37;
    S2 loc56;
    S7 loc48;
    S8 loc40;
    S3 loc32;

    v0 = this;
    this->f8->fn_00442a70();
    v1 = ((S1 * (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc56, 0x20, (int)this->f8 + 0xb0, 1);
    ((int (__stdcall *)(int, int))g_00541cf4)(v1->f0, v1->f4);
    v2 = this->f8;
    v4 = v2->fb8;
    v5 = 0;
    if (v4 <= 0) {
        v36 = this;
        goto L00490b4c;
    }
    v6 = 0;
    v7 = this;
L004908d1:
    v8 = v7->f8;
    v9 = v8->fb4;
    v10 = ((int *)v9)[v6];
    v11 = (int)((class CGraphicalObject *)v10)->GetProperties();
    if (!v11) {
        v34 = v7;
        goto L00490b37;
    }
    v12 = (int)((class CDataObject *)v11)->GetByteProperty(0, 0);
    v13 = v12 & 0xff;
    if ((unsigned int)v13 > 22) {
        v34 = v7;
        goto L00490b37;
    }
    switch (v13) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        break;
    case 3:
    case 4:
    case 7:
    case 8:
    case 9:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
        v34 = v7;
        goto L00490b37;
    case 0xa:
    case 0xb:
        fn_004a9000(v10, 0);
        ((class CDataObject *)v11)->SetProperty(2, (unsigned char)0);
        v7->f14 = 1;
        v34 = v7;
L00490b37:
        v35 = v5 + 1;
        v5 = v35;
        if (v35 < v4) {
            v6 = v35;
            v7 = v34;
            goto L004908d1;
        }
        v36 = v34;
L00490b4c:
        v37 = v36->f14;
        if (v37 != 0) {
        } else {
            v37 = v36->fn_00411620();
        }
        return v37;
    case 0x16:
        v14 = (int)((class CDataObject *)v11)->GetByteProperty(1, 0);
        v16 = v14 & 0xff;
        if (v16 > 5) {
            v29 = v16;
        } else {
            if (v16 <= 2) {
                v30 = v16;
                goto L00490aeb;
            }
            fn_005275fc();
            ((int (__stdcall *)(S2 *))g_00541d18)(&loc56);
            ((int (__stdcall *)(int, int, int, S3 *, int))g_00541cf4)(loc56.f0, loc56.f4, 0xc0, &loc32, 1);
            v17 = loc32.f8;
            v19 = 0;
            if (v17 <= 0) {
                v29 = v16;
            } else {
                v20 = 0;
                v29 = v16;
                do {
                    v22 = loc32.f4;
                    v23 = ((int *)v22)[v20];
                    if (v23 == v10) {
                    } else {
                        v24 = (int)((class CGraphicalObject *)v23)->GetProperties();
                        if (v24) {
                            if ((int)((class CDataObject *)v24)->GetByteProperty(0, 0) != 0x16) {
                                goto L00490abe;
                            }
                            if ((int)((class CDataObject *)v24)->GetByteProperty(1, 0)) {
                                v25 = ((S4 * (__stdcall *)(int))g_00541d18)((int)&loc40);
                                if ((((int (*)(int, int, int, int))g_00541d1c)(loc56.f0, loc56.f4, v25->f0, v25->f4) / 0x20) > 2) {
                                    goto L00490abe;
                                }
                                fn_004a9870(v23, 0x2710, 0xf0);
                            }
                        }
L00490abe:
                        v29 = v16;
                    }
                    v19 = v19 + 1;
                    v20 = v19;
                } while (v20 < v17);
            }
            fn_005275f0();
        }
        v30 = v29;
L00490aeb:
        if (v31 >= 0) {
            ((class CDataObject *)v11)->SetProperty(1, (unsigned char)(v30 - 1));
            v34 = v0;
            goto L00490b37;
        }
        fn_004a9000(v10, 0);
        v0->f14 = 1;
        v34 = v0;
        goto L00490b37;
    }
    v32 = (int)((class CDataObject *)v11)->GetByteProperty(1, 0);
    if ((v32 & 0xff) <= g_005d09e0) {
        if (!(int)((class CDataObject *)v11)->GetByteProperty(0x16, 0)) {
            v34 = v7;
            goto L00490b37;
        }
        fn_004a99d0(v10, 1, 0xf5);
        fn_0050cfa0(v10, v10, 0x33);
        v34 = v7;
        goto L00490b37;
    }
    ((class CDataObject *)v11)->SetProperty(1, (unsigned char)(v32 - 1));
    g_005d23ec->fn_0045d190();
    if ((int)((class CDataObject *)v11)->GetByteProperty(0x37, 0) != 0) {
        v34 = v7;
        goto L00490b37;
    }
    fn_004a96c0(v10, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc48, 0, 0xd0, 0));
    v34 = v7;
    goto L00490b37;
}

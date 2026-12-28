// 0x004a1c50 OPEN flags=/O2 /GX size=545
// OPEN: DIFFERENT size differs: the object's function "?fn_004a1c50@S3@@QAEHXZ" is 496 bytes, declared 545; DISTANCE order=93 size=49 slots=2 regs_local=0 regs_eval=17 bytes=377
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int unk0; int f4; int f8; };
struct S2 { int f0; };
struct S3 { int fn_004a1c50(void); int fn_004a1e80(int); int fn_004a22b0(int); int fn_004a2490(int); int fn_004a2590(int); int fn_004a2690(int); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[228]; int f55c; };
struct S5 { S1 *f0; int f4; S2 *f8; int fc; int unk10; int unk14; };
extern int g_00541d98;
extern S4 *g_005d2fa0;
int fn_005051b0(int, int, int, S1 *, int);
int fn_005275de(void);
int fn_00527776(void);
int fn_005277dc(void);
int __stdcall fn_00527b30(int);

int S3::fn_004a1c50(void)
{
    S4 *v0;
    S3 *v1;
    S1 *v2;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S2 *v13;
    int v14;
    int v15;
    S4 *v16;
    int v17;
    int v18;
    S5 loc24;

    v0 = g_005d2fa0;
    v1 = this;
    if (v0->f1c8) {
        v2 = (S1 *)((int)v0 + 0x2cc);
    } else {
        v2 = (S1 *)((int)v0 + 0x2ec);
    }
    v13 = (S2 *)((int)this + 0x11d4);
    loc24.f0 = v2;
    loc24.f8 = v13;
    fn_005277dc();
    v4 = loc24.f0->f8;
    loc24.f4 = v4;
    if (v4 <= 0) {
    } else {
        v5 = 0;
        do {
            v6 = loc24.f0->f4;
            v7 = ((int *)v6)[v5];
            v8 = (int)((class CDataObject *)v7)->GetByteProperty(0x1f, 0);
            v9 = v8 & 0xff;
            if (!(int)((class CDataObject *)v7)->GetByteProperty(0x16, 0)) {
                goto L004a1ce8;
            }
            (int)((class CDataObject *)v7)->GetByteProperty(0x18, 0);
L004a1ce8:
            if (!(int)((class CDataObject *)v7)->GetByteProperty(0x41, 0)) {
                goto L004a1cfc;
            }
            (int)((class CDataObject *)v7)->GetByteProperty(0x18, 0);
L004a1cfc:
            if ((int)((class CDataObject *)v7)->GetByteProperty(0x3b, 0)) {
                (int)((class CDataObject *)v7)->GetByteProperty(0x18, 0);
            }
            if ((unsigned char)(int)((class CDataObject *)v7)->GetByteProperty(1, 0) <= 0) {
                goto L004a1dce;
            }
            if (!v9) {
            } else {
                v9 = v9 - 1;
                if (v9 > 0) {
                } else if ((int)((class CDataObject *)v7)->GetByteProperty(0x1e, 0)) {
                    v1->fn_004a1e80(v7);
                    v9 = 0;
                } else {
                    if (!g_005d2fa0->f1c8) {
                        goto L004a1d71;
                    }
                    if (!(int)((class CDataObject *)v7)->GetByteProperty(0x54, 0)) {
                        goto L004a1d71;
                    }
                    v1->fn_004a22b0(v7);
                    v9 = 0;
                    goto L004a1db7;
L004a1d71:
                    if (!(int)((class CDataObject *)v7)->GetByteProperty(0x41, 0)) {
                        goto L004a1d89;
                    }
                    v1->fn_004a2590(v7);
                    v9 = 0;
                    goto L004a1db7;
L004a1d89:
                    if (!(int)((class CDataObject *)v7)->GetByteProperty(0x3b, 0)) {
                        goto L004a1da1;
                    }
                    v1->fn_004a2690(v7);
                    v9 = 0;
                    goto L004a1db7;
L004a1da1:
                    if (!(int)((class CDataObject *)v7)->GetByteProperty(0x16, 0)) {
                        v9 = 0;
                    } else {
                        v1->fn_004a2490(v7);
                        v9 = 0;
                    }
                }
            }
L004a1db7:
            ((class CDataObject *)v7)->SetProperty(1, (unsigned char)0x64);
            ((class CDataObject *)v7)->SetProperty(0x1f, (unsigned char)v9);
L004a1dce:
            v5 += 1;
        } while (v5 < loc24.f4);
        v13 = loc24.f8;
    }
    v14 = v13->f0;
    v15 = *(int *)((char *)v14 - 8);
    if (!v15) {
    } else {
        fn_00527776();
        v16 = g_005d2fa0;
        v17 = v16->f55c;
        if (!v16->f1c8) {
            goto L004a1e1d;
        }
        v18 = v17 != 1 ? 0xf028 : 0xf024;
        goto L004a1e2a;
L004a1e1d:
        v18 = v17 != 1 ? 0xf029 : 0xf025;
L004a1e2a:
        fn_00527b30(v18);
        fn_005051b0(v13->f0, 0x10000000, 0, loc24.f0, 0);
        v15 = fn_005275de();
    }
    return v15;
}

// 0x00460a80 OPEN flags=/O2 /GX /Zp1 size=761
// OPEN: DIFFERENT size differs: the object's function "?fn_00460a80@@YGHPAUS1@@HH@Z" is 624 bytes, declared 761; DISTANCE order=217 size=137 slots=2 regs_local=13 regs_eval=11 bytes=537
#include <string.h>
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
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { S6 *f0; };
struct S2 { int unk0[104]; S3 *f1a0; int unk1a4[9]; int f1c8; int unk1cc[129]; int f3d0; };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int unk0[15]; int f3c; int unk40; int f44; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S6 { int unk0[53]; int fd4; };
struct S7 { int f0; S3 *f4; };
struct S8 { int unk0; int f4; int f8; int unkc; int unk10; S9 *f14; unsigned char f18; char unk19; short unk1a; unsigned char f1c; char unk1d; short unk1e; };
struct S9 { unsigned char f0; };
struct S10 { unsigned char f0; unsigned char f1; unsigned char f2; unsigned char f3; unsigned char f4; unsigned char f5; unsigned char f6; char unk7; int unk8[61]; short unkfc; char unkfe; int fff; char unk103; int unk104; short unk108; char unk10a; };
extern int g_0057aa40;
extern int g_0057aa48;
extern int g_0057aa60;
extern S2 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_00527b30(int);
int fn_00527bd2(void);
int __stdcall fn_00527bd8(int, int);
int __stdcall fn_00527bde(int, int);
int fn_00527be4(void);

int __stdcall fn_00460a80(S1 *p1, int p2, int p3)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S4 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v11;
    char v12;
    int v13;
    S2 *v14;
    int v15;
    S5 *v16;
    int v17;
    int v18;
    int v19;
    int v20;
    S6 *v21;
    int v23;
    int v24;
    int v25;
    int v27;
    char v28;
    int v29;
    S6 *v30;
    S7 loc308;
    S8 loc300;
    S9 loc268;
    S10 loc267;

    fn_00527be4();
    fn_00527776();
    if (p2 != 0) {
        v0 = 0xd8;
L00460aed:
        fn_00527b30(v0);
        v1 = g_005d2fa0;
        v2 = v1->f1a0;
        if (!v2) {
            v6 = loc300.f8;
L00460d28:
            if (v6) {
                fn_00527bd8(0, -1);
            }
            fn_005275de();
            return fn_00527bd2();
        }
        goto L00460b0f;
    }
    if (p3 != 0) {
        v0 = 0xff;
        goto L00460aed;
    }
    v0 = 0xaf;
    goto L00460aed;
L00460cb8:
    v27 = 1;
L00460cbd:
    if (v27 != 0) {
        goto L00460d16;
    }
    // STAND-IN: unknown type, value read or written at +0x3c, the structure is unknown
    v28 = *(char *)((char *)v4 + 60);
    v29 = v28;
    loc300.f1c = v28;
    if (v29 == 0xff) {
        goto L00460d16;
    }
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    fn_00527bde(v6, *(int *)((char *)&loc300 + 28));
    v30 = p1->f0;
    v16 = (S5 *)((int *)g_005d2fa0->f3d0)[v29];
L00460cfa:
    ((int (*)(S1 *, int, int, int))v30->fd4)(p1, (int)&g_0057aa40, loc308.f0, v16->f14);
L00460d12:
    v6 = loc300.f8;
L00460d16:
    if (loc308.f4 != 0) {
        v2 = loc308.f4;
L00460b0f:
        v4 = v2->f8;
        loc308.f4 = v2->f0;
        if (((int)((class CDataObject *)v4)->GetByteProperty(0, 0) & 0xff) != p2) {
            goto L00460d12;
        }
        v5 = v4->f44;
        if (p3 != 0) {
            if (v5 != 6) {
                if (v5 != 7) {
                    goto L00460d12;
                }
            }
            v6 = loc300.f8;
            if (v6 <= 0) {
                v27 = 0;
                goto L00460cbd;
            }
            v23 = v4->f3c;
            v24 = loc300.f4;
            for (v25 = 0; v25 < v6; v25 = v25 + 1) {
                if (((char *)v25)[v24] == v23) {
                    goto L00460cb8;
                }
            }
            v27 = 0;
            goto L00460cbd;
        }
        if (v5 == 6) {
            goto L00460d12;
        }
        if (v5 == 7) {
            goto L00460d12;
        }
        v6 = loc300.f8;
        if (v6 <= 0) {
            v11 = 0;
            goto L00460b83;
        }
        v7 = v4->f3c;
        v8 = loc300.f4;
        for (v9 = 0; v9 < v6; v9 = v9 + 1) {
            if (((char *)v9)[v8] == v7) {
                v11 = 1;
L00460b83:
                if (v11 != 0) {
                    goto L00460d16;
                }
                // STAND-IN: unknown type, value read or written at +0x3c, the structure is unknown
                v12 = *(char *)((char *)v4 + 60);
                v13 = v12;
                loc300.f18 = v12;
                if (v13 == 0xff) {
                    goto L00460d16;
                }
                // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                fn_00527bde(v6, *(int *)((char *)&loc300 + 24));
                v14 = g_005d2fa0;
                loc268.f0 = 0;
                v15 = v14->f3d0;
                v16 = (S5 *)((int *)v15)[v13];
                memset((void *)&loc267, 0, 0xff);
                v17 = v16->f14;
                loc300.f14 = &loc268;
                strcpy((char *)loc300.f14, (char *)(v18 - (strlen((const char *)v17) + 1)));
                if (loc268.f0 != 0x53) {
                    v19 = 0;
                    goto L00460c3d;
                }
                if (loc267.f0 != 0x79) {
                    v19 = 0;
                    goto L00460c3d;
                }
                if (loc267.f1 != 0x73) {
                    v19 = 0;
                    goto L00460c3d;
                }
                if (loc267.f2 != 0x47) {
                    v19 = 0;
                    goto L00460c3d;
                }
                if (loc267.f3 != 0x65) {
                    v19 = 0;
                    goto L00460c3d;
                }
                if (loc267.f4 != 0x6e) {
                    v19 = 0;
                    goto L00460c3d;
                }
                if (loc267.f5 != 0x65) {
                    v19 = 0;
                    goto L00460c3d;
                }
                if (loc267.f6 != 0x64) {
                    v19 = 0;
                    goto L00460c3d;
                }
                v19 = 1;
L00460c3d:
                if (!v19) {
                    v30 = p1->f0;
                    goto L00460cfa;
                }
                v20 = loc308.f0;
                v21 = p1->f0;
                if (!v14->f1c8) {
                    ((int (*)(S1 *, int, int))v21->fd4)(p1, (int)&g_0057aa48, v20);
                    goto L00460d12;
                }
                ((int (*)(S1 *, int, int))v21->fd4)(p1, (int)&g_0057aa60, v20);
                goto L00460d12;
            }
        }
        v11 = 0;
        goto L00460b83;
    }
    goto L00460d28;
}

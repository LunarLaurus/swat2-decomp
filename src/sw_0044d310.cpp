// 0x0044d310 OPEN flags=/O2 size=394
// OPEN: DIFFERENT size differs: the object's function "?fn_0044d310@@YGXHH@Z" is 400 bytes, declared 394 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=82 size=6 slots=0 regs_local=14 regs_eval=6 bytes=324
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[130]; S2 *f208; int fn_00507350(int); };
struct S2 { S2 *f0; int unk4; int f8; };
struct S3 { int unk0[16]; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00576fc0[];
extern int g_00576fe8[];
extern int g_005772f4[];
extern int g_005d09e0;
extern S1 *g_005d2fa0;
extern S4 *g_005d2fe0;
int fn_00449660(int);

void __stdcall fn_0044d310(int p1, int p2)
{
    int v0;
    unsigned char v1;
    int v2;
    int v3;
    int v4;
    S1 *v7;
    int v8;
    int v9;
    S2 *v11;
    S2 *v12;
    S3 *v13;
    int v14;
    int v15;
    int v17;
    int v18;
    int v19;
    int v20;
    int v25;
    int v26;
    int v27;
    int v28;

    if (p2 >= 0x16) {
        goto L0044d490;
    }
    v0 = p2 - 7;
    v1 = v0 < 0;
    v2 = v1 - 1;
    v3 = v2 & v0;
    p2 = v3;
    switch ((int)((class CDataObject *)p1)->GetByteProperty(0, 0) & 0xff) {
    case 1:
        goto L0044d35b;
    case 0:
        v4 = fn_00449660(p1);
        if (!v4) {
            goto L0044d490;
        }
        v8 = (int)((class CDataObject *)v4)->GetWordProperty(0x1c, 0);
        v7 = g_005d2fa0;
        v9 = 0;
        v11 = v7->f208;
        if (!v11) {
            v19 = v3;
            goto L0044d441;
        }
        do {
            v12 = v11->f0;
            v13 = (S3 *)(int)((class CGraphicalObject *)v11->f8)->GetProperties();
            v14 = v13->f5c;
            if (!v14) {
                goto L0044d439;
            }
            if (v13->f40 != 1) {
                goto L0044d439;
            }
            v15 = (int)((class CDataObject *)v14)->GetByteProperty(0, 0);
            v18 = v15 & 0xff;
            if (v18 >= 0x16) {
                goto L0044d42f;
            }
            v17 = v18 - 7;
            v18 = v17 & ((v17 < 0) - 1);
L0044d42f:
            if (v18 != p2) {
                goto L0044d439;
            }
            v9 = v9 + 1;
L0044d439:
            v11 = v12;
        } while (v11 != 0);
        v19 = p2;
L0044d441:
        if (v4 != p1) {
            goto L0044d466;
        }
        if (v9 != 1) {
            goto L0044d466;
        }
        v20 = g_00576fe8[v8 + v19 + v19 * 3 * 4];
        goto L0044d476;
    default:
        goto L0044d490;
    }
L0044d35b:
    v4 = g_005d2fa0->fn_00507350(0x63);
    if (v4 == p1) {
        goto L0044d490;
    }
    v20 = g_00576fc0[v3];
    if (v20 == -1) {
        goto L0044d490;
    }
    if (((int)((class CDataObject *)v4)->GetByteProperty(1, 0) & 0xff) > g_005d09e0) {
        v25 = 1;
        v26 = 0;
        v27 = 2;
        v28 = 0;
        goto L0044d485;
    }
    v20 = 0x2bd6;
    v25 = 1;
    v26 = 0;
    v27 = 2;
    v28 = 0;
    goto L0044d485;
L0044d466:
    v20 = g_005772f4[v8 + v19 + v19 * 3 * 4];
L0044d476:
    if (v20 == -1) {
        goto L0044d490;
    }
    v25 = 1;
    v26 = 0;
    v27 = 1;
    v28 = 0;
L0044d485:
    g_005d2fe0->fn_00512a40(v4, v20, v25, v26, v27, v28);
L0044d490:
    ;
}

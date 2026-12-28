// 0x0044d310 OPEN flags=/O2 /GX size=394
// OPEN: DIFFERENT size differs: the object's function "?fn_0044d310@@YGXHH@Z" is 448 bytes, declared 394 (if the 54 extra bytes are the file's own static init and exit code, declare behind=54 on the header line); DISTANCE order=75 size=54 slots=2 regs_local=33 regs_eval=3 bytes=321
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { S1 *f0; int unk4; int f8; };
struct S2 { int unk0[16]; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; };
struct S3 { int unk0[130]; S1 *f208; int fn_00507350(int); };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00576fc0[];
extern int g_00576fe8[];
extern int g_005772f4[];
extern int g_005d09e0;
extern S3 *g_005d2fa0;
extern S4 *g_005d2fe0;
int fn_00449660(int);

void __stdcall fn_0044d310(int p1, int p2)
{
    int v1;
    int v2;
    int v3;
    S1 *v4;
    S1 *v5;
    S2 *v6;
    int v7;
    int v8;
    int v9;
    int v12;
    int v15;
    int v16;
    int v17;
    int v18;

    if (p2 >= 0x16) {
        goto L0044d490;
    }
    p2 = (((p2 - 7) < 0) - 1) & (p2 - 7);
    switch ((int)((class CDataObject *)p1)->GetByteProperty(0, 0) & 0xff) {
    case 1:
        break;
    case 0:
        v1 = fn_00449660(p1);
        if (!v1) {
            goto L0044d490;
        }
        v2 = (int)((class CDataObject *)v1)->GetWordProperty(0x1c, 0);
        v3 = 0;
        if (!g_005d2fa0->f208) {
            v9 = (((p2 - 7) < 0) - 1) & (p2 - 7);
            goto L0044d441;
        }
        v4 = g_005d2fa0->f208;
        do {
            v5 = v4->f0;
            v6 = (S2 *)(int)((class CGraphicalObject *)v4->f8)->GetProperties();
            if (!v6->f5c) {
                goto L0044d439;
            }
            if (v6->f40 != 1) {
                goto L0044d439;
            }
            v7 = (int)((class CDataObject *)v6->f5c)->GetByteProperty(0, 0);
            if ((v7 & 0xff) >= 0x16) {
                v8 = v7 & 0xff;
                goto L0044d42f;
            }
            v8 = ((v7 & 0xff) - 7) & ((((v7 & 0xff) - 7) < 0) - 1);
L0044d42f:
            if (v8 != p2) {
                goto L0044d439;
            }
            v3 = v3 + 1;
L0044d439:
            v4 = v5;
        } while (v4 != 0);
        v9 = p2;
L0044d441:
        if (v1 != p1) {
            goto L0044d466;
        }
        if (v3 != 1) {
            goto L0044d466;
        }
        v12 = g_00576fe8[(unsigned short)(short)v2 + v9 + v9 * 3 * 4];
        goto L0044d476;
    default:
        goto L0044d490;
    }
    v1 = g_005d2fa0->fn_00507350(0x63);
    if (v1 == p1) {
        goto L0044d490;
    }
    v12 = g_00576fc0[(((p2 - 7) < 0) - 1) & (p2 - 7)];
    if (v12 == -1) {
        goto L0044d490;
    }
    if (((int)((class CDataObject *)v1)->GetByteProperty(1, 0) & 0xff) > g_005d09e0) {
        v15 = 1;
        v16 = 0;
        v17 = 2;
        v18 = 0;
        goto L0044d485;
    }
    v12 = 0x2bd6;
    v15 = 1;
    v16 = 0;
    v17 = 2;
    v18 = 0;
    goto L0044d485;
L0044d466:
    v12 = g_005772f4[(unsigned short)(short)v2 + v9 + v9 * 3 * 4];
L0044d476:
    if (v12 == -1) {
        goto L0044d490;
    }
    v15 = 1;
    v16 = 0;
    v17 = 1;
    v18 = 0;
L0044d485:
    g_005d2fe0->fn_00512a40(v1, v12, v15, v16, v17, v18);
L0044d490:
    ;
}

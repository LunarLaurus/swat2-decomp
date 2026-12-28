// 0x004a2e70 OPEN flags=/O2 /GX size=1056
// OPEN: DIFFERENT size differs: the object's function "?fn_004a2e70@S1@@QAEXPAU1@0@Z" is 880 bytes, declared 1056; DISTANCE order=266 size=176 slots=0 regs_local=4 regs_eval=6 bytes=636
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); };
struct S1 { S2 *fn_00407530(int, int, int, int, int, int, int, int); void fn_004a2e70(S1 *, S1 *); };
struct S2 { int fn_00407b70(int); };
struct S3 { int unk0[114]; int f1c8; };
extern unsigned char g_004a3290[];
extern int g_00541d98;
extern int g_00586b00;
extern int g_00586b0c;
extern S3 *g_005d2fa0;
char __stdcall fn_004a32c0(S1 *, S1 *);
int fn_005051b0(S1 *, int, int, int, int);
int fn_005052d0(int, int, int, int, int);
int __stdcall fn_0050b540(int, int);
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int fn_005278c6(int, int, S1 *);

void S1::fn_004a2e70(S1 *p1, S1 *p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;
    S1 *v5;
    S1 *v6;
    S1 *v7;
    S2 *v8;
    S1 *v9;
    S1 *v10;
    S1 *v11;
    S1 *v12;
    S2 *v13;
    S1 *v14;
    S1 *v15;
    S1 *v16;
    S1 *v17;
    S2 *v18;
    S2 *v22;
    int v25;
    S1 *v26;

    v0 = (int)((class CDataObject *)p1)->GetByteProperty(0x32, 0);
    v1 = v0 & 0xff;
    if ((int)((class CDataObject *)p1)->GetByteProperty(0x18, 0) != 0) {
        goto L004a3143;
    }
    if ((int)((class CDataObject *)p1)->GetByteProperty(0x2e, 0) != 0) {
        goto L004a3143;
    }
    if ((unsigned char)(int)((class CDataObject *)p1)->GetByteProperty(1, 0) <= 0) {
        goto L004a3143;
    }
    if ((int)((class CDataObject *)p1)->GetByteProperty(0x41, 0) != 0) {
        goto L004a3143;
    }
    v2 = (int)((class CDataObject *)p2)->GetByteProperty(0, 0);
    v3 = v2 & 0xff;
    if ((unsigned int)v3 > 37) {
        goto L004a313c;
    }
    switch (v3) {
    case 0:
    case 1:
        goto L004a3084;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        goto L004a2fcd;
    case 8:
    case 9:
    case 0xb:
    case 0xc:
    case 0xf:
    case 0x11:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x20:
    case 0x21:
    case 0x22:
        goto L004a313c;
    case 0xa:
    case 0xd:
    case 0xe:
    case 0x10:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x1e:
    case 0x1f:
    case 0x23:
    case 0x24:
    case 0x25:
        break;
    }
    if (!fn_004a32c0(p1, p2)) {
        goto L004a313c;
    }
    if (g_005d2fa0->f1c8) {
        v4 = fn_005272b0(0x80);
        v5 = p1;
        p1 = v4;
        if (!v4) {
            goto L004a2fa0;
        }
        v8 = v4->fn_00407530((int)&g_00586b00, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v6 = fn_005272b0(0x80);
        v7 = p1;
        p1 = v6;
        if (!v6) {
            goto L004a2fa0;
        }
        v8 = v6->fn_00407530((int)&g_00586b0c, 0, 1, 0, 0, 0, 0, 1);
        goto L004a2fa2;
L004a2fa0:
        v8 = 0;
    }
L004a2fa2:
    v8->fn_00407b70(1);
    fn_005052d0(0xf010, 0, 0, 0, 0);
    v26 = this;
    v25 = -1;
    goto L004a3255;
L004a2fcd:
    if (v1 == 2) {
        goto L004a2fdb;
    }
    if (v1 != 3) {
        goto L004a313c;
    }
L004a2fdb:
    if (g_005d2fa0->f1c8) {
        v9 = fn_005272b0(0x80);
        v10 = p1;
        p1 = v9;
        if (!v9) {
            goto L004a3057;
        }
        v13 = v9->fn_00407530((int)&g_00586b00, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v11 = fn_005272b0(0x80);
        v12 = p1;
        p1 = v11;
        if (!v11) {
            goto L004a3057;
        }
        v13 = v11->fn_00407530((int)&g_00586b0c, 0, 1, 0, 0, 0, 0, 1);
        goto L004a3059;
L004a3057:
        v13 = 0;
    }
L004a3059:
    v13->fn_00407b70(1);
    fn_005052d0(0xf011, 0, 0, 0, 0);
    v26 = this;
    v25 = -1;
    goto L004a3255;
L004a3084:
    if (v1 != 1) {
        if (v1 != 3) {
            goto L004a313c;
        }
    }
    if (!g_005d2fa0->f1c8) {
        goto L004a30db;
    }
    v14 = fn_005272b0(0x80);
    v15 = p1;
    p1 = v14;
    if (!v14) {
        goto L004a310f;
    }
    v18 = v14->fn_00407530((int)&g_00586b00, 0, 1, 0, 0, 0, 0, 1);
    goto L004a3111;
L004a30db:
    v16 = fn_005272b0(0x80);
    v17 = p1;
    p1 = v16;
    if (!v16) {
        goto L004a310f;
    }
    v18 = v16->fn_00407530((int)&g_00586b0c, 0, 1, 0, 0, 0, 0, 1);
    goto L004a3111;
L004a310f:
    v18 = 0;
L004a3111:
    v18->fn_00407b70(1);
    fn_005052d0(0xf012, 0, 0, 0, 0);
    v26 = this;
    v25 = -1;
    goto L004a3255;
L004a313c:
    v26 = this;
    v25 = -1;
    goto L004a3257;
L004a3143:
    if (!g_005d2fa0->f1c8) {
        goto L004a318c;
    }
    v26 = fn_005272b0(0x80);
    if (!v26) {
    } else {
        v22 = v26->fn_00407530((int)&g_00586b00, 0, 1, 0, 0, 0, 0, 1);
        goto L004a31c2;
L004a318c:
        v26 = fn_005272b0(0x80);
        if (!v26) {
        } else {
            v22 = v26->fn_00407530((int)&g_00586b0c, 0, 1, 0, 0, 0, 0, 1);
            goto L004a31c2;
        }
    }
    v22 = 0;
L004a31c2:
    v22->fn_00407b70(1);
    fn_00527776();
    fn_00527776();
    fn_0050b540((int)((class CDataObject *)p1)->GetStrProperty(4, 0), (int)&p1);
    fn_005278c6((int)&p2, 0xf02a, p1);
    fn_005051b0(p2, 0, 0, 0, 0);
    fn_005275de();
    fn_005275de();
    v25 = -1;
L004a3255:
L004a3257:
    ;
}

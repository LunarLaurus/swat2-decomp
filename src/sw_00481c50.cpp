// 0x00481c50 OPEN flags=/O2 /GX size=556
// OPEN: DIFFERENT size differs: the object's function "?fn_00481c50@S1@@QAEXPAUS2@@H@Z" is 416 bytes, declared 556; DISTANCE order=83 size=140 slots=1 regs_local=12 regs_eval=1 bytes=285
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[22]; S3 *f7c; void fn_00481c50(S2 *, int); };
struct S2 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int unk0[16]; S2 *f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[114]; int f1c8; };
extern int g_00541d98;
extern int g_0058444c;
extern int g_00584464;
extern int g_00584474;
extern int g_00584480;
extern int g_00584494;
extern S5 *g_005d2fa0;
S2 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_00481c50(S2 *p1, int p2)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S2 *v6;
    S2 *v7;
    S2 *v8;
    S2 *v10;
    S2 *v12;
    S2 *v14;
    S4 *v18;
    int v20;
    int v23;

    v0 = this->f7c;
    v1 = v0->f5c;
    if (!v1) {
        v23 = -1;
        goto L00481e46;
    }
    v2 = (int)((class CDataObject *)v1)->GetByteProperty(5, 0);
    v3 = v2 & 0xff;
    if (v3 != g_005d2fa0->f1c8) {
        if (v3 == 2) {
            goto L00481cba;
        }
        this->f7c->f40 = (S2 *)2;
        return;
    }
L00481cba:
    if ((int)p1 != 1) {
        v23 = -1;
        goto L00481e2a;
    }
    v4 = (int)((class CDataObject *)this->f7c->f5c)->GetByteProperty(0, 0);
    v5 = v4 & 0xff;
    if ((unsigned int)v5 <= 7) {
        switch (v5) {
        case 0:
        case 1:
            break;
        case 2:
            v10 = fn_005272b0(0x80);
            v7 = p1;
            p1 = v10;
            if (!v10) {
                v20 = 1;
                goto L00481e17;
            }
            v18 = v10->fn_00407530((int)&g_00584480, 0, 1, 0, 0, 0, 0, 1);
            v20 = 1;
            goto L00481e19;
        case 3:
            goto L00481dde;
        case 4:
        case 5:
            v8 = fn_005272b0(0x80);
            v7 = p1;
            p1 = v8;
            if (!v8) {
                v20 = 2;
                goto L00481e17;
            }
            v18 = v8->fn_00407530((int)&g_00584474, 0, 1, 0, 0, 0, 0, 1);
            v20 = 2;
            goto L00481e19;
        case 6:
        case 7:
            v6 = fn_005272b0(0x80);
            v7 = p1;
            p1 = v6;
            if (!v6) {
                v20 = 3;
                goto L00481e17;
            }
            v18 = v6->fn_00407530((int)&g_00584464, 0, 1, 0, 0, 0, 0, 1);
            v20 = 3;
            goto L00481e19;
        }
        v12 = fn_005272b0(0x80);
        v7 = p1;
        p1 = v12;
        if (!v12) {
            v20 = 0;
            goto L00481e17;
        }
        v18 = v12->fn_00407530((int)&g_00584494, 0, 1, 0, 0, 0, 0, 1);
        v20 = 0;
        goto L00481e19;
    }
L00481dde:
    v14 = fn_005272b0(0x80);
    v7 = p1;
    p1 = v14;
    if (!v14) {
        v20 = 4;
        goto L00481e17;
    }
    v18 = v14->fn_00407530((int)&g_0058444c, 0, 1, 0, 0, 0, 0, 1);
    v20 = 4;
    goto L00481e19;
L00481e17:
    v18 = 0;
L00481e19:
    v18->fn_00407b70(1);
    p1 = v7;
    v23 = -1;
L00481e2a:
    this->f7c->f40 = p1;
    if (!p2) {
        goto L00481e46;
    }
    InvalidateRect(this->f20, 0, 0);
L00481e46:
    ;
}

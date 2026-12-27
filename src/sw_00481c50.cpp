// 0x00481c50 OPEN flags=/O2 size=556
// OPEN: DIFFERENT size differs: the object's function "?fn_00481c50@S2@@QAEPAUS1@@PAUS3@@PAU2@@Z" is 400 bytes, declared 556; DISTANCE order=87 size=156 slots=1 regs_local=11 regs_eval=1 bytes=272
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[16]; S3 *f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[22]; S1 *f7c; S1 *fn_00481c50(S3 *, S1 *); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[114]; S1 *f1c8; };
extern int g_00541d98;
extern int g_0058444c;
extern int g_00584464;
extern int g_00584474;
extern int g_00584480;
extern int g_00584494;
extern S5 *g_005d2fa0;
S3 *fn_005272b0(int);
extern "C" __declspec(dllimport) S1 *__stdcall InvalidateRect(int, int, int);

S1 *S2::fn_00481c50(S3 *p1, S1 *p2)
{
    int v0;
    int v1;
    int v2;
    S3 *v3;
    S3 *v5;
    S3 *v7;
    S3 *v9;
    S3 *v11;
    S3 *v12;
    S4 *v15;
    int v17;
    int v19;

    if (!this->f7c->f5c) {
        p2 = this->f7c;
        v19 = -1;
        return p2;
    }
    v0 = g_00541d98;
    v1 = ((int (__stdcall *)(int, int))v0)(5, 0);
    if ((S1 *)(v1 & 0xff) != g_005d2fa0->f1c8) {
        if ((int)(S1 *)(v1 & 0xff) == 2) {
            goto L00481cba;
        }
        this->f7c->f40 = (S3 *)2;
        return (S1 *)(v1 & 0xff);
    }
L00481cba:
    if ((int)p1 != 1) {
        v19 = -1;
        goto L00481e2a;
    }
    v2 = ((int (__stdcall *)(int, int))v0)(0, 0);
    if ((unsigned int)(v2 & 0xff) > 7) {
        goto L00481dde;
    }
    switch (v2 & 0xff) {
    case 0:
    case 1:
        goto L00481ce8;
    case 2:
        v7 = fn_005272b0(0x80);
        v12 = p1;
        p1 = v7;
        if (!v7) {
            v17 = 1;
            goto L00481e17;
        }
        v15 = v7->fn_00407530((int)&g_00584480, 0, 1, 0, 0, 0, 0, 1);
        v17 = 1;
        goto L00481e19;
    case 3:
        goto L00481dde;
    case 4:
    case 5:
        v5 = fn_005272b0(0x80);
        v12 = p1;
        p1 = v5;
        if (!v5) {
            v17 = 2;
            goto L00481e17;
        }
        v15 = v5->fn_00407530((int)&g_00584474, 0, 1, 0, 0, 0, 0, 1);
        v17 = 2;
        goto L00481e19;
    case 6:
    case 7:
        v3 = fn_005272b0(0x80);
        v12 = p1;
        p1 = v3;
        if (!v3) {
            v17 = 3;
            goto L00481e17;
        }
        v15 = v3->fn_00407530((int)&g_00584464, 0, 1, 0, 0, 0, 0, 1);
        v17 = 3;
        goto L00481e19;
    }
L00481ce8:
    v9 = fn_005272b0(0x80);
    v12 = p1;
    p1 = v9;
    if (!v9) {
        v17 = 0;
        goto L00481e17;
    }
    v15 = v9->fn_00407530((int)&g_00584494, 0, 1, 0, 0, 0, 0, 1);
    v17 = 0;
    goto L00481e19;
L00481dde:
    v11 = fn_005272b0(0x80);
    v12 = p1;
    p1 = v11;
    if (!v11) {
        v17 = 4;
        goto L00481e17;
    }
    v15 = v11->fn_00407530((int)&g_0058444c, 0, 1, 0, 0, 0, 0, 1);
    v17 = 4;
    goto L00481e19;
L00481e17:
    v15 = 0;
L00481e19:
    v15->fn_00407b70(1);
    p1 = v12;
    v19 = -1;
L00481e2a:
    this->f7c->f40 = p1;
    if (!p2) {
        return p2;
    }
    p2 = InvalidateRect(this->f20, 0, 0);
    return p2;
}

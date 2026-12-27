// 0x00449660 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_00449660@@YAPAUS2@@PAUS1@@@Z" is 160 bytes, declared 151 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=44 size=9 slots=0 regs_local=15 regs_eval=1 bytes=106
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int f8; int unkc[12]; int f3c; };
struct S2 { int unk0[17]; S1 *f44; };
struct S3 { int unk0[244]; int f3d0; S2 *fn_00507340(short); };
extern int g_00541d98;
extern S3 *g_005d2fa0;

S2 *fn_00449660(S1 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    int v6;
    S2 *v8;
    S1 *v9;
    int v10;
    int v11;
    S1 *v12;
    S1 *v13;
    S2 *v14;
    S1 *v15;

    v0 = g_005d2fa0;
    v1 = p1->f3c;
    v2 = v0->f3d0;
    p1 = (S1 *)((int *)v2)[v1];
    p1 = p1;
    if (p1->f8 <= 0) {
        v14 = 0;
        goto L004496f2;
    }
    v14 = 0;
    v6 = 0;
    v15 = p1;
    goto L00449693;
L0044968f:
L00449693:
    v8 = g_005d2fa0->fn_00507340(((short *)p1->f4)[v6]);
    if (((char (__stdcall *)(int, int))g_00541d98)(0x16, 0) != 0) {
        goto L004496e6;
    }
    if (!v14) {
        goto L004496d6;
    }
    v9 = v8->f44;
    v10 = (int)v9 - 3;
    v11 = -(v10 != 0);
    v12 = (S1 *)(v11 & (int)v9);
    if ((int)v12 >= (int)v15) {
        goto L004496e6;
    }
    v14 = v8;
    v15 = v12;
    goto L004496e6;
L004496d6:
    v13 = v8->f44;
    v14 = v8;
    v15 = (int)v13 != 3 ? v13 : 0;
L004496e6:
    v6 += 1;
    if (v6 < p1->f8) {
        goto L0044968f;
    }
L004496f2:
    return v14;
}

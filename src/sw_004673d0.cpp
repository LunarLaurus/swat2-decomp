// 0x004673d0 OPEN flags=/O2 size=384
// OPEN: DIFFERENT size differs: the object's function "?fn_004673d0@S2@@QAEDXZ" is 320 bytes, declared 384; DISTANCE order=153 size=64 slots=9 regs_local=13 regs_eval=2 bytes=216
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short unk18; unsigned char f1a; };
struct S2 { int unk0[25]; S1 *f64; char fn_004673d0(void); };
struct S3 { int unk0[114]; int f1c8; int fn_00507390(int); };
extern int g_00541d98;
extern int g_005d25b0;
extern S3 *g_005d2fa0;

char S2::fn_004673d0(void)
{
    S3 *v0;
    int v1;
    int v2;
    unsigned char v3;
    S1 *v6;
    int v7;
    int v8;
    int v10;
    int v11;
    S1 *v13;
    int v14;
    int v15;
    int v17;
    int v18;
    S1 *v19;
    S1 *v20;

    g_005d2fa0->fn_00507390(0xa);
    v0 = g_005d2fa0;
    if (!v0->f1c8) {
        v3 = (char)(int)v0;
        goto L00467519;
    }
    v1 = g_005d25b0;
    v2 = v1 - 2;
    if ((unsigned int)v2 > 11) {
        v3 = (char)v2;
        goto L00467519;
    }
    switch (v2) {
    case 0:
    case 9:
        v20 = ((S1 * (__stdcall *)(int, int))g_00541d98)(1, 0);
        if (!(char)(int)v20) {
            v3 = (char)(int)v20;
            goto L00467519;
        }
        this->f64->f1a = 1;
        return (char)(int)v20;
    case 1:
    case 3:
    case 8:
        v3 = (char)v2;
        goto L00467519;
    case 2:
        goto L00467411;
    case 4:
        v7 = g_00541d98;
        if (((char (__stdcall *)(int, int))v7)(1, 0)) {
            this->f64->f1a = 1;
        }
        v8 = 1;
        v10 = 2;
        v11 = 0;
        goto L00467479;
    case 5:
    case 7:
        v6 = ((S1 * (__stdcall *)(int, int))g_00541d98)(1, 0);
        if (!(char)(int)v6) {
            v3 = (char)(int)v6;
            goto L00467519;
        }
        this->f64->f1a = 1;
        return (char)(int)v6;
    case 6:
        v7 = g_00541d98;
        if (((char (__stdcall *)(int, int))v7)(0, 0)) {
            this->f64->f1a = 1;
        }
        v8 = 1;
        v10 = 1;
        v11 = 0;
L00467479:
        v3 = ((char (__stdcall *)(int, int))v7)(v10, v11);
        if (!v3) {
            goto L00467519;
        }
        v13 = this->f64;
        v13->f1a = (char)v8;
        return (char)(int)v13;
    case 0xa:
        v14 = g_00541d98;
        if (((char (__stdcall *)(int, int))v14)(4, 0)) {
            this->f64->f1a = 1;
        }
        v15 = 1;
        v17 = 5;
        v18 = 0;
L004674ef:
        v19 = ((S1 * (__stdcall *)(int, int))v14)(v17, v18);
        if (!(char)(int)v19) {
            v3 = (char)(int)v19;
            goto L00467519;
        }
        this->f64->f1a = (char)v15;
        return (char)(int)v19;
    case 0xb:
        v3 = ((char (__stdcall *)(int, int))g_00541d98)(2, 0);
        if (!v3) {
        } else {
            this->f64->f1a = 1;
        }
L00467519:
        return v3;
    }
L00467411:
    v14 = g_00541d98;
    if (((char (__stdcall *)(int, int))v14)(3, 0)) {
        this->f64->f1a = 1;
    }
    v15 = 1;
    v17 = 4;
    v18 = 0;
    goto L004674ef;
}

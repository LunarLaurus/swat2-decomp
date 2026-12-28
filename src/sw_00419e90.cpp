// 0x00419e90 OPEN flags=/O2 /GX size=578
// OPEN: DIFFERENT size differs: the object's function "?fn_00419e90@@YAHH@Z" is 544 bytes, declared 578; DISTANCE order=116 size=34 slots=1 regs_local=13 regs_eval=24 bytes=446
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int unk0[28]; int f70; };
struct S6 { int f0; int unk4; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_005d2fa0;
int fn_00405b50(int, int, int, int, int, int);
int fn_0041a0e0(S5 *, int, int);
int fn_004a9870(S5 *, int, int);
int fn_004a9920(S5 *, int, int, int, int);
int fn_004ce370(int, int, int, int);
int fn_005275f0(void);
int fn_005275fc(void);
extern "C" __declspec(dllimport) int rand(void);

int fn_00419e90(int p1)
{
    int v0;
    int v2;
    int v4;
    S5 *v5;
    int v6;
    int v7;
    int v8;
    S3 *v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S1 loc56;
    S4 loc48;
    S6 loc40;
    S2 loc32;

    ((int (__stdcall *)(S1 *))g_00541d18)(&loc56);
    fn_005275fc();
    ((int (__stdcall *)(int, int, int, S2 *, int))g_00541cf4)(loc56.f0, loc56.f4, 0xa0, &loc32, 1);
    v0 = loc32.f8;
    p1 = 0;
    if (v0 <= 0) {
        return fn_005275f0();
    }
    v2 = g_00541d1c;
    v15 = 0;
    do {
        v4 = loc32.f4;
        v5 = (S5 *)((int *)v4)[v15];
        v6 = (int)((class CGraphicalObject *)v5)->GetProperties();
        if (!v6) {
            goto L0041a099;
        }
        v7 = (int)((class CDataObject *)v6)->GetByteProperty(0, 0);
        v8 = v7 & 0xff;
        if (!v8) {
            goto L00419faf;
        }
        if (v8 != 1) {
            if (v8 != 2) {
                if (v8 == 3) {
                    goto L00419faf;
                }
                if (v8 == 4) {
                    goto L00419faf;
                }
                if (v8 != 5) {
                    if (v8 == 7) {
                        goto L00419faf;
                    }
                    if (v8 == 6) {
                        goto L00419faf;
                    }
                    v9 = ((S3 * (__stdcall *)(int))g_00541d18)((int)&loc40);
                    if (((int (*)(int, int, int, int))v2)(loc56.f0, loc56.f4, v9->f0, v9->f4) >= 0x20) {
                        goto L0041a099;
                    }
                    if (v8 != 0x13) {
                        goto L0041a099;
                    }
                    fn_004a9920(v5, v10, loc56.f0, loc56.f4, 5);
                    goto L0041a099;
                }
            }
        }
L00419faf:
        ((int (__stdcall *)(S4 *))g_00541d18)(&loc48);
        if (((int (*)(int, int, int, int))v2)(loc56.f0, loc56.f4, loc48.f0, loc48.f4) < 0x20) {
            fn_0041a0e0(v5, v6, v10);
        }
        v11 = fn_004ce370(loc48.f0, loc48.f4, loc56.f0, loc56.f4);
        v12 = v5->f70;
        if (v11 == v12) {
            goto L0041a052;
        }
        v13 = v12 + 1;
        if (v11 == (((((v13 ^ (v13 >> 0x1f)) - (v13 >> 0x1f)) & 7) ^ (v13 >> 0x1f)) - (v13 >> 0x1f))) {
            goto L0041a052;
        }
        v14 = v11 + 1;
        if (v12 == (((((v14 ^ (v14 >> 0x1f)) - (v14 >> 0x1f)) & 7) ^ (v14 >> 0x1f)) - (v14 >> 0x1f))) {
            goto L0041a052;
        }
        if (((int (*)(int, int, int, int))v2)(loc56.f0, loc56.f4, loc48.f0, loc48.f4) >= 0x40) {
            goto L0041a099;
        }
L0041a052:
        if (!fn_00405b50(loc56.f0, loc56.f4, loc48.f0, loc48.f4, 0, 0)) {
            goto L0041a099;
        }
        fn_004a9870(v5, rand() % 0x3e8 + 0x3a98, 0xf0);
L0041a099:
        v15 = p1 + 1;
        p1 = v15;
    } while (v15 < v0);
    return fn_005275f0();
}

// 0x005256f0 OPEN flags=/O2 /GX size=410
// OPEN: DIFFERENT size differs: the object's function "?fn_005256f0@S5@@QAEXHH@Z" is 384 bytes, declared 410; DISTANCE order=89 size=26 slots=0 regs_local=20 regs_eval=7 bytes=319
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
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S2 { int f0; int f4; };
struct S3 { S6 *f0; int unk4; int unk8; int unkc; };
struct S4 { int f0; int f4; };
struct S5 { void fn_005256f0(int, int); };
struct S6 { int unk0[35]; int f8c; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_005d2fa0;
int fn_00405b50(int, int, int, int);
char fn_00405de0(S5 *);
int fn_004a9000(S5 *, int);
int fn_004a9920(S5 *, int, int, int, int);
int fn_005275f0(void);
int fn_005275fc(void);

void S5::fn_005256f0(int p1, int p2)
{
    S5 *v0;
    int v1;
    int v3;
    int v5;
    S5 *v6;
    int v7;
    S2 *v8;
    S4 *v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    S3 loc48;
    S1 loc32;

    v0 = this;
    fn_005275fc();
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(p1, p2, 0xa0, &loc32, 1);
    v1 = loc32.f8;
    v3 = p1;
    p1 = 0;
    if (v1 <= 0) {
        goto L00525866;
    }
    v14 = 0;
    do {
        v5 = loc32.f4;
        v6 = (S5 *)((int *)v5)[v14];
        if (v6 == v0) {
            goto L0052584f;
        }
        v7 = (int)((class CGraphicalObject *)v6)->GetProperties();
        if (!v7) {
            goto L0052584f;
        }
        v8 = ((S2 * (__stdcall *)(S3 *, int, int))g_00541d18)(&loc48, 0, 0);
        if (!fn_00405b50(v3, p2, v8->f0, v8->f4)) {
            goto L0052584f;
        }
        if (!fn_00405de0(v6)) {
            goto L0052584f;
        }
        if ((int)((class CDataObject *)v7)->GetByteProperty(0, 0) == 0x13) {
            goto L005257d9;
        }
        if (!(int)((class CDataObject *)v7)->GetByteProperty(1, 0)) {
            goto L0052584f;
        }
L005257d9:
        v9 = ((S4 * (__stdcall *)(S1 *))g_00541d18)(&loc32);
        v10 = ((int (*)(int, int, int, int))g_00541d1c)(v3, p2, v9->f0, v9->f4);
        v11 = v10 / 0x20;
        if (v11 > 3) {
            if (v11 > 4) {
                goto L00525832;
            }
            v12 = loc48.f0->f8c;
            v13 = 0x64;
            goto L00525846;
        }
        fn_004a9000(v6, loc48.f0->f8c);
        goto L0052584f;
L00525832:
        if (v11 != 5) {
            goto L0052584f;
        }
        v12 = loc48.f0->f8c;
        v13 = 0x3c;
L00525846:
        fn_004a9920(v6, v12, v3, p2, v13);
L0052584f:
        v14 = p1 + 1;
        p1 = v14;
    } while (v14 < v1);
L00525866:
    fn_005275f0();
}

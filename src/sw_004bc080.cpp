// 0x004bc080 OPEN flags=/O2 /GX size=750
// OPEN: DIFFERENT size differs: the object's function "?fn_004bc080@S1@@QAEXXZ" is 784 bytes, declared 750 (if the 34 extra bytes are the file's own static init and exit code, declare behind=34 on the header line); DISTANCE order=149 size=34 slots=27 regs_local=24 regs_eval=39 bytes=570
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CActor;
class CDataObject;
class CGame;
class __declspec(dllimport) CActor { public: int CelCount(void); };
class __declspec(dllimport) CDataObject { public: void SetProperty(int, const char *); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[251]; S8 *f3ec; int unk3f0; int f3f4; unsigned char f3f8; char unk3f9; short unk3fa; S8 *f3fc; int unk400; int f404; unsigned char f408; void fn_004bc080(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[93]; S5 *f330; int unk334[80]; int f474; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int f28; int f2c; int f30; int f34; };
struct S4 { int fn_0048e8d0(int, int, int, int, int, int); };
struct S5 { int unk0[14]; S6 *f38; S6 *f3c; S6 *f40; };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int fn_004e55b0(int); };
extern int g_00541918;
extern int g_00541d9c;
extern int g_00596208;
extern S2 *g_005d2fa0;
S3 *fn_00401aa0(int);
int fn_00444870(S6 *, int, int, int, int, int);
S4 *fn_0048e720(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) char rand(void);

void S1::fn_004bc080(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    S2 *v22;
    int v23;
    int v24;
    S3 *v25;
    S4 *v26;
    int v28;
    S3 *v29;
    S2 *v30;
    S5 *v31;
    S6 *v32;
    S3 *v33;
    S2 *v34;
    S5 *v35;
    S6 *v36;
    S3 *v37;
    S2 *v38;
    S5 *v39;
    S6 *v40;
    S7 loc16;

    loc16.f0 = 0xf;
    loc16.f4 = 0x10;
    loc16.f8 = 0x11;
    loc16.fc = 0x12;
    v0 = rand();
    v1 = v0 ^ (v0 >> 0x1f);
    v2 = v1 - (v0 >> 0x1f);
    v3 = v2 & 3;
    v4 = v3 ^ (v0 >> 0x1f);
    v5 = v4 - (v0 >> 0x1f);
    v6 = ((int *)&loc16)[v5];
    v7 = rand();
    v8 = v7 ^ (v7 >> 0x1f);
    v9 = v8 - (v7 >> 0x1f);
    v10 = v9 & 3;
    v11 = v10 ^ (v7 >> 0x1f);
    v12 = v11 - (v7 >> 0x1f);
    v20 = ((int *)&loc16)[v12];
    if (v20 != v6) {
        goto L004bc0ed;
    }
    do {
        v14 = rand();
        v15 = v14 ^ (v14 >> 0x1f);
        v16 = v15 - (v14 >> 0x1f);
        v17 = v16 & 3;
        v18 = v17 ^ (v14 >> 0x1f);
        v19 = v18 - (v14 >> 0x1f);
        v20 = ((int *)&loc16)[v19];
    } while (v20 == v6);
L004bc0ed:
    v22 = g_005d2fa0;
    v23 = rand() & 1 ? 0xd : 0xe;
    if (!v22->f1b8) {
        v24 = 1;
L004bc119:
        if (!v24) {
            goto L004bc366;
        }
        v25 = fn_00401aa0(0x32);
        v26 = fn_0048e720(v25->f2c, v25->f1c, v25->f20, v25->f30, v25->f34, v25->f28, 1);
        if (g_005d2fa0->f1b8 == 0) {
            v28 = v25->f28;
            v26->fn_0048e8d0(0, ((class CActor *)v26)->CelCount() - 1, 1, v28, 0xd1, 0);
        }
        if (g_005d2fa0->f474 == 1) {
            goto L004bc366;
        }
        v29 = fn_00401aa0(v6);
        v30 = g_005d2fa0;
        v31 = v30->f330;
        v32 = v31->f38;
        ((class CDataObject *)v32)->SetProperty(0x45, (unsigned char)1);
        if (!this->f408) {
            fn_00444870(v32, v29->f1c, v29->f20, v29->f30, 0, 0);
L004bc222:
            v33 = fn_00401aa0(v20);
            v34 = g_005d2fa0;
            v35 = v34->f330;
            v36 = v35->f3c;
            ((class CDataObject *)v36)->SetProperty(0x45, (unsigned char)1);
            if (!this->f408) {
                v36->fn_005219a0(0, 0);
                fn_00444870(v36, v33->f1c, v33->f20, v33->f30, 0, 0);
L004bc2ba:
                v37 = fn_00401aa0(v23);
                v38 = g_005d2fa0;
                v39 = v38->f330;
                v40 = v39->f40;
                if (!this->f3f8) {
                    goto L004bc336;
                }
                if (rand() & 1) {
                    ((class CDataObject *)v40)->SetProperty(0x2b, (unsigned char)1);
                }
                v40->f3c = this->f3f4;
                v40->f44 = 3;
                v40->fn_005219a0(2, 0);
                this->f3ec->fn_004e55b0(fn_00444870(v40, v37->f1c, v37->f20, v37->f30, 0x10, 0));
                goto L004bc357;
            }
            v36->f3c = this->f404;
            v36->f44 = 1;
            v36->fn_005219a0(0, 0);
            this->f3fc->fn_004e55b0(fn_00444870(v36, v33->f1c, v33->f20, v33->f30, 0xf, 0));
            goto L004bc2ba;
        }
        v32->f3c = this->f404;
        v32->f44 = 3;
        v32->fn_005219a0(1, 0);
        this->f3fc->fn_004e55b0(fn_00444870(v32, v29->f1c, v29->f20, v29->f30, 0xe, 0));
        goto L004bc222;
    }
    v24 = ((class CGame *)v22)->IsPlayerHost();
    goto L004bc119;
L004bc336:
    ((class CDataObject *)v40)->SetProperty(0, (unsigned char)7);
    fn_00444870(v40, v37->f1c, v37->f20, v37->f30, 0, 0);
L004bc357:
    ((class CDataObject *)v40)->SetProperty(4, (const char *)(int)&g_00596208);
L004bc366:
    ;
}

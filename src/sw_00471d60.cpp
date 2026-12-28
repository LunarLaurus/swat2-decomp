// 0x00471d60 OPEN flags=/O2 /GX size=517
// OPEN: DIFFERENT size differs: the object's function "?fn_00471d60@S1@@QAEDXZ" is 512 bytes, declared 517; DISTANCE order=132 size=5 slots=0 regs_local=9 regs_eval=4 bytes=379
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int unk0[29]; int f74; int f78; int unk7c; int unk80; int f84; S6 *f88; char fn_00471d60(void); char fn_00472000(int); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[134]; int f3e4; S2 *f3e8; int fn_00507310(short); int fn_00509260(void); int fn_00509270(int); };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int fn_004a2760(void); };
extern int g_0057bfe0;
extern int g_0057c01c;
extern int g_0057c044;
extern int g_0057c06c;
extern S4 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(int);
int fn_00527668(void);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527ce6(int);

char S1::fn_00471d60(void)
{
    S1 *v0;
    S2 *v1;
    S3 *v3;
    int v4;
    int v5;
    S4 *v8;
    S4 *v10;
    S4 *v16;
    int v17;
    S5 *v18;
    int v19;
    int v20;
    int v21;
    int v23;
    S1 *v25;
    int v26;
    unsigned char v28;

    v0 = this;
    v1 = fn_005272b0(0x80);
    if (v1) {
        v3 = v1->fn_00407530((int)&g_0057c06c, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v3 = 0;
    }
    v3->fn_00407b70(1);
    v4 = this->f78;
    if (v4 <= 0) {
        goto L00471df2;
    }
    v5 = 0;
L00471dd7:
    v28 = this->fn_00472000(((int *)this->f74)[v5]);
    if (!v28) {
    } else {
        v5 += 1;
        if (v5 < v4) {
            goto L00471dd7;
        }
L00471df2:
        fn_00527ce6((int)this + 0x70);
        v8 = g_005d2fa0;
        if (v8->f3e8 != 0) {
            goto L00471e68;
        }
        if (!v8->f1c8) {
            goto L00471e48;
        }
        return fn_005051b0((int)&g_0057c044, 0, 0, 0, 0);
L00471e48:
        return fn_005051b0((int)&g_0057c01c, 0, 0, 0, 0);
L00471e68:
        if (this->f84 < 0) {
            return fn_005051b0((int)&g_0057bfe0, 0, 0, 0, 0);
        }
        g_005d2fa0->fn_00509270(v8->fn_00509260() - this->f84);
        v10 = g_005d2fa0;
        v23 = 0;
        v1 = v10->f3e8;
        if ((int)v1 <= 0) {
            v25 = this;
        } else {
            v26 = 0;
            v25 = this;
            do {
                v16 = g_005d2fa0;
                v17 = v16->f3e4;
                v18 = (S5 *)((int *)v17)[v26];
                v19 = v18->f8;
                if (v19 <= 0) {
                    v23 = v26;
                } else {
                    v20 = 0;
L00471ee5:
                    v21 = g_005d2fa0->fn_00507310(((short *)v18->f4)[v20]);
                    ((class CDataObject *)v21)->SetProperty(0x3a, (unsigned char)(((int)((class CDataObject *)v21)->GetByteProperty(0x3a, 0) & 0xff) + 1));
                    v20 = v20 + 1;
                    if (v20 < v19) {
                        goto L00471ee5;
                    }
                    v25 = v0;
                }
                v26 = v23 + 1;
                v23 = v26;
            } while (v26 < (int)v1);
        }
        fn_005278c0(1);
        v25->f88->fn_004a2760();
        v28 = (char)fn_00527668();
    }
    return v28;
}

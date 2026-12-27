// 0x00413a20 OPEN flags=/O2 size=258
// OPEN: DIFFERENT size differs: the object's function "?fn_00413a20@S2@@QAEPAU1@H@Z" is 224 bytes, declared 258; DISTANCE order=50 size=34 slots=0 regs_local=8 regs_eval=7 bytes=171
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; int f4; S1 *f8; S2 *fc; int unk10; S3 *f14; int f18; S3 *f1c; S2 *f20; S2 *f24; int unk28; S2 *f2c; int f30; S2 *fn_00413a20(int); int fn_0043f020(void); };
struct S3 { int unk0; S4 *f4; };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { S7 *fn_00442850(void); };
struct S6 { S2 *fn_0051ace0(S2 *, int); int fn_0051ad80(S2 *); };
struct S7 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_00541d94;
extern int g_005429a0;
extern int g_00574940;
extern S6 *g_005d313c;
S2 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

S2 *S2::fn_00413a20(int p1)
{
    S3 *v0;
    int v2;
    S4 *v3;
    S4 *v4;
    S5 *v5;
    S2 *v6;
    S2 *v7;
    S2 *v8;
    int v10;
    S3 *v11;
    S1 *v12;
    S2 *v14;

    v0 = this->f1c;
    v3 = v0->f4;
    v2 = g_00541d94;
    while (v3 != 0) {
        v4 = v3->f0;
        v5 = v3->f8;
        ((int (*)(void))v2)();
        v5->fn_00442850();
        if (fn_0052760e((int)&g_00574940) != 0) {
            v6 = this->f2c;
            if (v6) {
                g_005d313c->fn_0051ad80(v6);
            }
            v7 = g_005d313c->fn_0051ace0((int)this - 4 ? this : 0, 0xfa);
            this->f2c = v7;
            v14 = this;
            goto L00413adb;
        }
        v3 = v4;
    }
    v8 = this->f2c;
    if (v8) {
        g_005d313c->fn_0051ad80(v8);
    }
    v14 = fn_005272b0(0x28);
    if (!v14) {
        v7 = v14;
        v14 = 0;
L00413ad8:
        this->fc = v14;
L00413adb:
        return v7;
    }
    v10 = this->f30;
    v11 = this->f1c;
    v14->fn_0043f020();
    v12 = (S1 *)((int)this - 4);
    v14->f0 = (int)&g_005429a0;
    v14->f8 = v12;
    v14->f4 = v12->f8;
    v14->fc = 0;
    v14->f14 = v11;
    v14->f18 = v10;
    v14->f20 = 0;
    v14->f24 = 0;
    v7 = 0;
    goto L00413ad8;
}

// 0x00414180 OPEN flags=/O2 size=253
// OPEN: DIFFERENT size differs: the object's function "?fn_00414180@S1@@QAEXXZ" is 192 bytes, declared 253; DISTANCE order=43 size=61 slots=0 regs_local=9 regs_eval=0 bytes=147
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int f8; int unkc; S5 *f10; int unk14; int unk18; int unk1c; S2 *f20; int unk24; int unk28; int unk2c; int f30; int f34; void fn_00414180(void); };
struct S2 { int unk0; S3 *f4; };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { S7 *fn_00442850(void); };
struct S5 { int f0; int f4; S1 *f8; int fc; int unk10; S2 *f14; int f18; int unk1c; int f20; int f24; int fn_0043f020(void); };
struct S6 { int fn_0051ace0(int, int); int fn_0051ad80(int); };
struct S7 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_00541d94;
extern int g_005429a0;
extern int g_00574940;
extern S6 *g_005d313c;
S5 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

void S1::fn_00414180(void)
{
    S2 *v0;
    S3 *v1;
    int v2;
    S3 *v4;
    S4 *v5;
    int v6;
    int v7;
    S5 *v8;
    int v9;
    S2 *v10;

    v0 = this->f20;
    v1 = v0->f4;
    v2 = g_00541d94;
    while (v1 != 0) {
        v4 = v1->f0;
        v5 = v1->f8;
        ((int (*)(void))v2)();
        v5->fn_00442850();
        if (fn_0052760e((int)&g_00574940) != 0) {
            if (!this) {
                goto L00414254;
            }
            v6 = (int)this + 4;
            goto L00414256;
        }
        v1 = v4;
    }
    v7 = this->f30;
    if (v7) {
        g_005d313c->fn_0051ad80(v7);
    }
    v8 = fn_005272b0(0x28);
    if (!v8) {
        v8 = 0;
L00414235:
        this->f10 = v8;
        return;
    }
    v9 = this->f34;
    v10 = this->f20;
    v8->fn_0043f020();
    v8->f0 = (int)&g_005429a0;
    v8->f8 = this;
    v8->f4 = this->f8;
    v8->fc = 0;
    v8->f14 = v10;
    v8->f18 = v9;
    v8->f20 = 0;
    v8->f24 = 0;
    goto L00414235;
L00414254:
    v6 = 0;
L00414256:
    this->f30 = g_005d313c->fn_0051ace0(v6, 0xfa);
}

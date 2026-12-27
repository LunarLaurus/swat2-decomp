// 0x00429210 OPEN flags=/O2 size=406
// OPEN: DIFFERENT size differs: the object's function "?fn_00429210@S1@@QAEPAUS2@@XZ" is 320 bytes, declared 406; DISTANCE order=61 size=86 slots=0 regs_local=2 regs_eval=2 bytes=232
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S2 *f24; int fn_00429020(void); S2 *fn_00429210(void); };
struct S2 { int unk0[19]; int f4c; int f50; int unk54[52]; int f124; };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); S2 *fn_00407bd0(int, int); };
struct S5 { int fn_0045a830(int, int); };
struct S6 { int unk0[87]; S7 *f15c; };
struct S7 { int unk0[35]; int f8c; S2 *fn_0050f620(S2 *); };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00574b1c;
extern int g_00574b30;
extern S5 *g_005d23e8;
extern S6 *g_005d2fa0;
S2 *fn_004061c0(S2 *, int, int);
S3 *fn_005272b0(int);

S2 *S1::fn_00429210(void)
{
    S3 *v0;
    S4 *v1;
    int v2;
    int v3;
    S3 *v4;
    S4 *v5;
    S2 *v6;
    S2 *v7;

    ((int (__stdcall *)(int, int))g_00541d94)(0x59, 1);
    ((int (*)(void))g_00541d9c)();
    g_005d2fa0->f15c->f8c = 1;
    if (this->f24->f50) {
        if (this->fn_00429020() != 0) {
            goto L004292e4;
        }
        v0 = fn_005272b0(0x80);
        if (!v0) {
            v1 = 0;
L004292a6:
            if (!this) {
                v2 = 0;
L004292b9:
                v3 = g_005d23e8->fn_0045a830(v2, 1);
                this->f20 = v3;
                return v1->fn_00407bd0(v3, 1);
            }
            v2 = (int)this + 0x14;
            goto L004292b9;
        }
        v1 = v0->fn_00407530((int)&g_00574b30, 0, 0, 0, 0, 0, 0, 1);
        goto L004292a6;
    }
L004292e4:
    v4 = fn_005272b0(0x80);
    if (!v4) {
        v5 = 0;
L0042931e:
        v5->fn_00407b70(1);
        v6 = this->f24;
        if (v6) {
            v6->f124 = 2;
            this->f24->f4c = 1;
            this->f24->f50 = 0;
            fn_004061c0(this->f24, 0, 1);
        }
        v7 = g_005d2fa0->f15c->fn_0050f620(this->f24);
        if (!v7) {
        } else {
            v7->f124 = 2;
            v7->f4c = 1;
            v7->f50 = 0;
            v7 = fn_004061c0(v7, 0, 1);
        }
        return v7;
    }
    v5 = v4->fn_00407530((int)&g_00574b1c, 0, 0, 0, 0, 0, 0, 1);
    goto L0042931e;
}

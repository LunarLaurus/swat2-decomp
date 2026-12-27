// 0x00420bd0 OPEN flags=/O2 size=347
// OPEN: DIFFERENT size differs: the object's function "?fn_00420bd0@S1@@QAEXXZ" is 288 bytes, declared 347; DISTANCE order=42 size=59 slots=0 regs_local=2 regs_eval=0 bytes=223
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; S4 *f28; int fn_00420b30(void); void fn_00420bd0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407bd0(int, int); };
struct S4 { int unk0[19]; int f4c; int f50; int unk54[52]; int f124; };
struct S5 { int fn_0045a830(int, int); };
struct S6 { int unk0[87]; S7 *f15c; };
struct S7 { S4 *fn_0050f620(S4 *); };
extern int g_005746b0;
extern S5 *g_005d23e8;
extern S6 *g_005d2fa0;
int fn_004061c0(S4 *, int, int);
S2 *fn_005272b0(int);

void S1::fn_00420bd0(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S4 *v3;
    S4 *v4;
    S3 *v6;
    int v8;

    if (this) {
        v0 = (int)this + 0x14;
    } else {
        v0 = 0;
    }
    this->f20 = g_005d23e8->fn_0045a830(v0, 1);
    this->f24 = this->fn_00420b30();
    if (this->f24) {
        v1 = fn_005272b0(0x80);
        if (v1) {
            v2 = v1->fn_00407530((int)&g_005746b0, 0, 0, 0, 0, 0, 0, 1);
        } else {
            v2 = 0;
        }
        v2->fn_00407bd0(this->f20, 1);
        v3 = this->f28;
        if (!v3) {
            v8 = 0;
            goto L00420d1a;
        }
        v3->f124 = 3;
        this->f28->f4c = 0;
        this->f28->f50 = 0;
        fn_004061c0(this->f28, 0, 1);
        v4 = g_005d2fa0->f15c->fn_0050f620(this->f28);
        if (!v4) {
            v8 = 0;
            goto L00420d1a;
        }
        v4->f124 = 3;
        v4->f4c = 0;
        v4->f50 = 0;
        fn_004061c0(v4, 0, 1);
        return;
    }
    v1 = fn_005272b0(0x80);
    if (v1) {
        v6 = v1->fn_00407530((int)&g_005746b0, 0, 0, 0, 0, 0, 0, 1);
    } else {
        v6 = 0;
    }
    v6->fn_00407bd0(this->f20, 1);
    v8 = -1;
L00420d1a:
    ;
}

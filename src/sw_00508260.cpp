// 0x00508260 OPEN flags=/O2 size=629
// OPEN: DIFFERENT size differs: the object's function "?fn_00508260@S4@@QAEHPAUS5@@HH@Z" is 544 bytes, declared 629; DISTANCE order=116 size=85 slots=0 regs_local=9 regs_eval=8 bytes=450
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int unk0; S8 *f4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0[15]; int f3c; };
struct S4 { int unk0[85]; S6 *f154; int unk158[183]; int f434; int f438; int fn_00508260(S5 *, int, int); int fn_005084e0(void); int fn_00508650(S5 *); int fn_00508670(void); };
struct S5 { int fn_00442b30(void); int fn_00442b40(void); };
struct S6 { int unk0[12]; S7 *f30; };
struct S7 { int unk0[12]; int f30; int f34; };
struct S8 { S8 *f0; int unk4; S5 *f8; };
struct S9 { int f0; };
struct S10 { S5 *f0; };
extern int g_00541c4c;
extern int g_00541c50;
extern int g_00541c54;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d23a8;
extern int g_005d23b4;
int __stdcall fn_00527638(S5 *);
int __stdcall fn_0052764a(S5 *, int);
int __stdcall fn_00527656(int);
int fn_00527794(void);
int __stdcall fn_005277a0(int);
int __stdcall fn_00527b00(int, S9 *, S10 *);

int S4::fn_00508260(S5 *p1, int p2, int p3)
{
    S6 *v0;
    S7 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S8 *v6;
    S5 *v7;
    S8 *v8;
    S5 *v9;
    int v12;
    S9 loc48;
    S10 loc44;
    S1 loc40;

    if (p1 == 0) {
        this->fn_00508670();
    }
    fn_005277a0(0xa);
    loc40.f24 = 0;
    ((int (__stdcall *)(int, int, S1 *))g_00541c54)(p2, p3, &loc40);
    if (loc40.fc != 0) {
        goto L00508337;
    }
    v0 = this->f154;
    v1 = v0->f30;
    v2 = v1->f30;
    v3 = v1->f34;
    p2 = -(g_005d23b4 != 0);
    if (!-(g_005d23b4 != 0)) {
        goto L00508337;
    }
    v4 = g_00541c50;
    do {
        fn_00527b00((int)&p2, &loc48, &loc44);
        if (!((int (*)(void))v4)()) {
            goto L0050831f;
        }
        if (((int (__stdcall *)(int, int))g_00541c4c)(p2 + v2, p3 + v3) != 0) {
            goto L00508329;
        }
L0050831f:
        ;
    } while (p2 != 0);
    goto L00508337;
L00508329:
    fn_00527638(loc44.f0);
L00508337:
    v5 = g_00541d94;
    p1 = 0;
    if (!loc40.f4) {
        v7 = 0;
    } else {
        v6 = loc40.f4;
        v7 = 0;
        goto L00508357;
L00508353:
        v6 = v8;
L00508357:
        v8 = v6->f0;
        v9 = v6->f8;
        if (!this->fn_00508650(v9)) {
        } else {
            if (this->f438 != -1) {
                goto L005083d7;
            }
            if (this->f434 != 0) {
                goto L005083d7;
            }
            this->f438 = ((S2 * (*)(void))v5)()->f3c;
            if (this->f438 != -1) {
                goto L005083d7;
            }
            ((int (*)(void))v5)();
            switch (((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) {
            case 0xd:
                goto L005083b5;
            case 9:
                goto L005083c1;
            case 8:
                goto L005083cd;
            default:
                goto L005083d7;
            }
L005083b5:
            this->f438 = 0x66;
            goto L005083d7;
L005083c1:
            this->f438 = 0x65;
            goto L005083d7;
L005083cd:
            this->f438 = 0x64;
L005083d7:
            v7 = v9;
        }
        if (v8 != 0) {
            goto L00508353;
        }
    }
    if (!v7) {
        goto L005084af;
    }
    if (this->f438 != -1) {
        goto L0050841e;
    }
    if (this->f434 != 0) {
        goto L0050841e;
    }
    if (!v7->fn_00442b30()) {
        goto L00508483;
    }
    p1 = (S5 *)((int)v7 == this->f434);
    goto L00508469;
L0050841e:
    v12 = this->f438;
    if (((S3 * (*)(void))v5)()->f3c == v12) {
        goto L0050843c;
    }
    if (v12 == 0x64) {
        goto L0050843c;
    }
    if (v12 == 0x65) {
        goto L0050843c;
    }
    if (v12 != 0x66) {
        goto L00508496;
    }
L0050843c:
    p1 = (S5 *)!this->f434;
    if (!v7->fn_00442b30()) {
        goto L00508483;
    }
    p1 = (S5 *)((int)v7 == this->f434);
L00508469:
    fn_00527656(fn_0052764a(v7, 0));
    goto L0050848f;
L00508483:
    fn_00527638(v7);
L0050848f:
    v7->fn_00442b40();
L00508496:
    if (p1 != 0) {
        goto L005084a8;
    }
    if (this->f434 != 0) {
        goto L005084af;
    }
L005084a8:
    this->fn_005084e0();
L005084af:
    loc40.f24 = -1;
    return fn_00527794();
}

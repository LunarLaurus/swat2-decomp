// 0x00426b10 OPEN flags=/O2 size=426
// OPEN: DIFFERENT size differs: the object's function "?fn_00426b10@S4@@QAEHXZ" is 352 bytes, declared 426; DISTANCE order=94 size=74 slots=0 regs_local=6 regs_eval=12 bytes=278
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int f4; };
struct S2 { S6 *f0; int f4; int f8; int unkc; int f10; };
struct S3 { int f0; int f4; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; S8 *f8; int unkc; int f10; int f14; int unk18; int f1c; unsigned char f20; char unk21; short unk22; int f24; int f28; int f2c; int f30; int f34; int f38; int fn_00426b10(void); S5 *fn_00426cc0(S2 *); int fn_0043ee40(void); };
struct S5 { int f0; int f4; };
struct S6 { int fn_00425590(S8 *, int, int, int, char, int, int); int fn_0043f260(S4 *, int, int); };
struct S7 { int f0; };
struct S8 { int fn_00443000(void); int fn_00525000(void); };
extern S7 *g_00541c28;
extern int g_00541d18;
extern int g_00541d1c;
int fn_00401320(int, int);
int fn_004a9350(int, int, int);
S6 *fn_005272b0(int);

int S4::fn_00426b10(void)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    S3 *v5;
    int v6;
    int v7;
    S5 *v9;
    S6 *v10;
    S6 *v12;
    int v13;
    int v14;
    S2 loc20;

    v0 = 0;
    this->fn_0043ee40();
    v1 = g_00541d18;
    v2 = ((S1 * (__stdcall *)(S2 *))v1)(&loc20);
    v3 = v2->f0;
    v4 = v2->f4;
    v5 = ((S3 * (__stdcall *)(S2 *))v1)(&loc20);
    v6 = v5->f0;
    loc20.f4 = v5->f4;
    if (((int (*)(int, int, int, int))g_00541d1c)(v3, v4, this->f28, this->f2c) < this->f38) {
        if (!fn_00401320(this->f1c, this->f8->fn_00443000())) {
            goto L00426bd4;
        }
        v7 = this->f8->fn_00525000();
        if (!v7) {
        } else {
            v7 = fn_004a9350(this->f8->fn_00525000(), 0xea, 0);
        }
        this->f14 = 1;
        return v7;
    }
L00426bd4:
    if ((unsigned int)(g_00541c28->f0 - this->f24) <= 1500) {
        v14 = g_00541c28->f0;
        goto L00426ca7;
    }
    this->f24 = g_00541c28->f0;
    if (v6 == this->f30) {
        if (loc20.f4 == this->f34) {
            v14 = this->f30;
            goto L00426ca7;
        }
    }
    v9 = this->fn_00426cc0(&loc20);
    this->f28 = v9->f0;
    this->f2c = v9->f4;
    v10 = fn_005272b0(0x18);
    loc20.f10 = 0;
    if (!v10) {
        v13 = 0;
L00426c95:
        this->f10 = v13;
        v14 = this->vf6();
L00426ca7:
        return v14;
    }
    v12 = fn_005272b0(0x54);
    loc20.f0 = v12;
    v0 = 1;
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 1;
    if (!v12) {
        loc20.f10 = 0;
        v13 = v10->fn_0043f260(this, 0, 0);
        goto L00426c95;
    }
    loc20.f10 = 0;
    v13 = v10->fn_0043f260(this, v12->fn_00425590(this->f8, this->f28, this->f2c, 1, this->f20, 1, 1), 0);
    goto L00426c95;
}

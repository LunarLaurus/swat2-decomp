// 0x0040a660 OPEN flags=/O2 size=562
// OPEN: DIFFERENT size differs: the object's function "?fn_0040a660@S5@@QAEDXZ" is 480 bytes, declared 562; DISTANCE order=131 size=82 slots=0 regs_local=14 regs_eval=1 bytes=394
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
struct S2 { S7 *f0; int unk4; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int unk4; int f8; int unkc; int f10; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; S6 *f8; int unkc; int f10; int f14; int f18; S6 *f1c; unsigned char f20; char unk21; short unk22; int f24; int f28; int f2c; char fn_0040a660(void); };
struct S6 { S6 *fn_00525000(void); };
struct S7 { int fn_0040a8a0(S5 *, S6 *, int, int); int fn_00426900(S6 *, S6 *, int); int fn_0043f260(S5 *, int, int); };
struct S8 { int unk0[114]; int f1c8; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S8 *g_005d2fa0;
int __stdcall fn_00503db0(int);
S7 *fn_005272b0(int);

char S5::fn_0040a660(void)
{
    int v0;
    S6 *v2;
    S6 *v3;
    S6 *v4;
    int v5;
    int v7;
    S1 *v9;
    int v10;
    int v11;
    int v12;
    S7 *v14;
    S7 *v16;
    S3 *v17;
    int v18;
    S7 *v19;
    int v20;
    int v21;
    unsigned char v22;
    S2 loc28;
    S4 loc20;

    v0 = 0;
    v3 = this->f8;
    v2 = this->f1c;
    if (v2 == v3) {
        v22 = (char)(int)v2;
    } else {
        v4 = v3->fn_00525000();
        if (!v4) {
            goto L0040a6ec;
        }
        ((int (*)(void))g_00541d94)();
        v5 = g_00541d98;
        if (((char (__stdcall *)(int, int))v5)(0, 0) != 3) {
            goto L0040a6c8;
        }
        if (!v4->fn_00525000()) {
        } else {
L0040a6c8:
            this->f14 = 1;
            return fn_00503db0(6);
L0040a6ec:
            v5 = g_00541d98;
        }
        v7 = ((int (*)(void))g_00541d94)();
        if (!v7) {
            v22 = (char)v7;
        } else {
            if (((char (__stdcall *)(int, int))v5)(0, 0) == 0) {
                v22 = ((char (__stdcall *)(int, int))v5)(0x3c, 0);
                if (!v22) {
                    goto L0040a757;
                }
            }
            if (g_005d2fa0->f1c8 != 0) {
                goto L0040a787;
            }
            v9 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc28);
            if (v9->f0 != this->f28) {
                goto L0040a775;
            }
            if (v9->f4 != this->f2c) {
                goto L0040a775;
            }
            v10 = this->f24;
            v11 = v10 + 1;
            this->f24 = v11;
            if (v11 < 2) {
                goto L0040a787;
            }
            v22 = (char)v11;
        }
    }
L0040a757:
    this->f14 = 1;
    this->f18 = 1;
    return v22;
L0040a775:
    this->f28 = v9->f0;
    this->f2c = v9->f4;
    this->f24 = 0;
L0040a787:
    v12 = g_00541d9c;
    if (this->f20 == 0) {
        v22 = ((char (__stdcall *)(int, int))g_00541d98)(0x46, 0);
        if (v22 != 0) {
            goto L0040a757;
        }
        ((int (__stdcall *)(int, int))v12)(0x46, 1);
        this->f20 = 1;
    }
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))v12)(0x19, 1);
    v14 = fn_005272b0(0x18);
    loc20.f10 = 0;
    if (!v14) {
        v21 = 0;
    } else {
        v16 = fn_005272b0(0x38);
        loc28.f0 = v16;
        v0 = 1;
        // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
        *(char *)((char *)&loc20 + 16) = 1;
        if (v16) {
            v17 = ((S3 * (__stdcall *)(S4 *))g_00541d18)(&loc20);
            v18 = v16->fn_0040a8a0(this, this->f1c, v17->f0, v17->f4);
        } else {
            v18 = 0;
        }
        loc20.f10 = 0;
        v19 = fn_005272b0(0x3c);
        loc28.f0 = v19;
        v0 = 3;
        if (v19) {
            v20 = v19->fn_00426900(this->f8, this->f1c, 0x20);
        } else {
            v20 = 0;
        }
        loc20.f10 = 0;
        v21 = v14->fn_0043f260(this, v20, v18);
    }
    this->f10 = v21;
    return this->vf6();
}

// 0x00409be0 OPEN flags=/O2 size=592
// OPEN: DIFFERENT size differs: the object's function "?fn_00409be0@S10@@QAEHXZ" is 544 bytes, declared 592; DISTANCE order=106 size=48 slots=0 regs_local=13 regs_eval=31 bytes=468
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
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0[86]; S12 *f158; };
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; };
struct S5 { S9 *fn_00425590(int, int, int, int, int, int, int); };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; };
struct S8 { int f0; int f4; int unk8[11]; int f34; int unk38; unsigned char f3c; char unk3d; short unk3e; };
struct S9 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S10 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; S13 *f8; S9 *fc; int unk10; int f14; int f18; int fn_00409be0(void); };
struct S11 { int f0; int f4; };
struct S12 { int unk0[41]; int fa4; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern int g_00541ce0;
extern int g_00541ce4;
extern int g_00541ce8;
extern int g_00541cfc;
extern int g_00541d08;
extern int g_00541d18;
extern int g_00541d1c;
int fn_00405b50(int, int, int, int, int, int);
int fn_00427350(S11 *);
S5 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

int S10::fn_00409be0(void)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S5 *v5;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S9 *v13;
    S11 loc116;
    S7 loc108;
    S6 loc100;
    S2 loc92;
    S4 loc84;
    S8 loc64;

    v0 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc92);
    loc116.f0 = v0->f0;
    loc116.f4 = v0->f4;
    fn_0052762c();
    v1 = loc116.f0;
    v2 = loc116.f4;
    v3 = g_00541cfc;
    ((S3 * (*)(void))v3)();
    if (((int (__stdcall *)(int, int))g_00541d08)(v1 >> 4, v2 >> 4)) {
        if (fn_00427350(&loc116) != 0) {
            goto L00409c73;
        }
        this->vf9();
    }
L00409c73:
    ((int (__stdcall *)(int, int, int, int, S4 *))v3)(loc116.f0, loc116.f4, this->f14, this->f18, &loc84);
    ((int (*)(void))g_00541ce0)();
    v4 = loc84.f8;
    if (v4 != 0) {
        v5 = (S5 *)(v4 - 2);
        if ((int)v5 > 0) {
            v7 = g_00541d1c;
            loc92.f4 = 0x10;
            v9 = 8;
            for (v8 = 0; v8 < (int)v5; v8 = v8 + 2, v9 = v9 + 8) {
                v10 = loc84.f4;
                loc100.f0 = *(int *)((char *)(v10 + v9) - 8);
                loc100.f4 = *(int *)((char *)(v10 + v9) - 4);
                loc108.f0 = *(int *)(v10 + v9);
                v11 = loc92.f4;
                // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
                loc108.f4 = *(int *)((char *)(v10 + v9) + 4);
                ((int (*)(S6 *, S7 *, int, int, S8 *))g_00541ce8)(&loc100, &loc108, 0x10, v11, &loc64);
                do {
                    if (((int (*)(int, int, int, int))v7)(loc64.f0, loc64.f4, this->f14, this->f18) <= 0xa0) {
                        if (fn_00405b50(loc64.f0, loc64.f4, loc116.f0, loc116.f4, 0, 0) != 0) {
                            if (loc64.f0 == loc116.f0) {
                                if (loc64.f4 == loc116.f4) {
                                    goto L00409d82;
                                }
                            }
                            v5 = fn_005272b0(0x54);
                            loc64.f3c = 1;
                            if (!v5) {
                                this->fc = 0;
                                loc64.f3c = 0;
                                ((S9 *)0)->vf5();
                                return fn_00527626();
                            }
                            v13 = v5->fn_00425590(this->f4, loc64.f0, loc64.f4, 0, 0, 1, 1);
                            this->fc = v13;
                            v13->vf5();
                            return fn_00527626();
                        }
                    }
                } while (((int (*)(S8 *))g_00541ce4)(&loc64) != 0);
            }
        }
L00409d82:
        this->vf9();
        return fn_00527626();
    }
    this->f8->f14 = 1;
    this->f8->f18 = 1;
    return fn_00527626();
}

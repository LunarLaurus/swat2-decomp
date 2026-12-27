// 0x00419570 OPEN flags=/O2 size=375
// OPEN: DIFFERENT size differs: the object's function "?fn_00419570@S3@@QAEXXZ" is 336 bytes, declared 375; DISTANCE order=55 size=39 slots=0 regs_local=21 regs_eval=18 bytes=282
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; S4 *f8; void fn_00419570(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S5 { int unk0[28]; int f70; };
extern int g_00541c20;
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d2fa0;
int fn_00405b50(int, int, int, int, int, int);
int fn_004196f0(S5 *);
int fn_004a9350(S5 *, int, int);
int fn_004ce370(int, int, int, int);
int fn_005275f0(void);
int fn_005275fc(void);

void S3::fn_00419570(void)
{
    S4 *v0;
    int v1;
    int v2;
    int v3;
    int v5;
    int v7;
    S5 *v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    S2 loc40;
    S1 loc32;

    v0 = this->f8;
    v1 = v0->f1c;
    v2 = v0->f20;
    fn_005275fc();
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(v1, v2, 0xa0, &loc32, 1);
    v3 = loc32.f8;
    v5 = 0;
    if (v3 > 0) {
        v16 = 0;
        do {
            v7 = loc32.f4;
            v8 = (S5 *)((int *)v7)[v16];
            if (fn_004196f0(v8) != 0) {
                goto L004196ae;
            }
            if (!((int (*)(void))g_00541d94)()) {
                goto L004196ae;
            }
            v9 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
            v10 = v9 & 0xff;
            if (v10) {
                if (v10 != 3) {
                    goto L004196ae;
                }
            }
            ((int (__stdcall *)(S2 *))g_00541d18)(&loc40);
            v11 = fn_004ce370(loc40.f0, loc40.f4, v1, v2);
            v12 = v8->f70;
            if (v11 == v12) {
                goto L0041966a;
            }
            v13 = v12 + 1;
            if (v11 == (((((v13 ^ (v13 >> 0x1f)) - (v13 >> 0x1f)) & 7) ^ (v13 >> 0x1f)) - (v13 >> 0x1f))) {
                goto L0041966a;
            }
            v14 = v11 + 1;
            if (v12 != (((((v14 ^ (v14 >> 0x1f)) - (v14 >> 0x1f)) & 7) ^ (v14 >> 0x1f)) - (v14 >> 0x1f))) {
                goto L004196ae;
            }
L0041966a:
            if (!fn_00405b50(v1, v2, loc40.f0, loc40.f4, 0, 0)) {
                goto L004196ae;
            }
            v15 = v11 + 4;
            ((int (__stdcall *)(int))g_00541c20)(((((v15 ^ (v15 >> 0x1f)) - (v15 >> 0x1f)) & 7) ^ (v15 >> 0x1f)) - (v15 >> 0x1f));
            fn_004a9350(v8, 0xd1, 0);
L004196ae:
            v16 = v5 + 1;
            v5 = v16;
        } while (v16 < v3);
    }
    fn_005275f0();
}

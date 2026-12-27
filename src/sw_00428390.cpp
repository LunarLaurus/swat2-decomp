// 0x00428390 OPEN flags=/O2 size=529
// OPEN: DIFFERENT size differs: the object's function "?fn_00428390@S3@@QAEPAUS4@@XZ" is 416 bytes, declared 529; DISTANCE order=121 size=113 slots=6 regs_local=16 regs_eval=21 bytes=326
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
struct S1 { int unk0[19]; int f4c; int f50; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; };
struct S3 { int unk0; int unk4; S5 *f8; S7 *fc; int unk10; int f14; S4 *fn_00428390(void); };
struct S4 { int unk0[21]; int f54; int f58; int unk5c; int unk60; int f64; int f68; int f6c; int f70; int f74; };
struct S5 { int unk0; int unk4; S6 *f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; int f28; S7 *fn_00411710(S6 *, int, int, int, int); };
struct S6 { int unk0[72]; int f120; };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual S4 *vf5(void); };
struct S8 { int unk0[86]; S10 *f158; int unk15c[27]; int f1c8; };
struct S9 { int unk0[58]; int fe8; };
struct S10 { int unk0[41]; int fa4; };
extern int g_00541bec;
extern int g_00541bf0;
extern int g_00541bfc;
extern int g_00541c20;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d08;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00574a9c;
extern int g_005d0968;
extern S8 *g_005d2fa0;
S9 *fn_005027a0(void);
S4 *__stdcall fn_005128e0(int, int);
S5 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

S4 *S3::fn_00428390(void)
{
    S3 *v0;
    S5 *v1;
    S4 *v2;
    int v3;
    S5 *v4;
    int v5;
    S6 *v8;
    S1 *v9;
    int v10;
    int v12;
    S5 *v14;
    S7 *v16;
    S2 loc20;

    v0 = this;
    fn_005027a0();
    v1 = this->f8;
    v2 = fn_005128e0(v1->f24, v1->f28);
    v3 = v2->f74;
    if (v3 != 3) {
        v4 = this->f8;
        if (!(v3 & 1)) {
            v4->f24 = v2->f54;
            v4->f28 = v2->f58;
            v2->f74 |= 1;
            v5 = v2->f6c;
L0042842b:
            this->f14 = v5;
            v14 = this->f8;
            v8 = v14->f8;
            ((int (__stdcall *)(int, int))g_00541bf0)(v14->f24, v14->f28);
            v9 = ((S1 * (*)(void))g_00541d94)();
            ((int (__stdcall *)(S2 *))g_00541d18)(&loc20);
            v10 = v9->f50;
            if (v10 <= 0) {
            } else {
                v12 = 0;
                do {
                    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0x25) {
                        goto L004284ae;
                    }
                    if (!g_005d2fa0->f1c8) {
                        goto L004284a2;
                    }
                    if (!((char (__stdcall *)(int, int))g_00541d98)(8, 0)) {
                        goto L004284ae;
                    }
L004284a2:
                    ((int (__stdcall *)(int, int))g_00541d9c)(0x42, 1);
L004284ae:
                    v12 = v12 + 1;
                } while (v12 < v10);
            }
            if (!fn_0052760e((int)&g_005d0968)) {
L0042854e:
                v14 = fn_005272b0(0x38);
                if (!v14) {
                    v16 = 0;
L0042857c:
                    v0->fc = v16;
                    return v16->vf5();
                }
                v16 = v14->fn_00411710(v8, 0, 0, 0, 1);
                goto L0042857c;
            }
            ((int (__stdcall *)(int))g_00541bec)((int)&g_00574a9c);
            ((int (__stdcall *)(int))g_00541c20)(v0->f14);
            ((int (__stdcall *)(int))g_00541c2c)(v0->f14);
            if (!((int (__stdcall *)(int, int))g_00541d08)(v14->f24 >> 4, v14->f28 >> 4)) {
                goto L00428528;
            }
            ((int (__stdcall *)(int))g_00541bfc)(1);
L00428528:
            v8->f120 = 1;
            ((int (__stdcall *)(int, int))g_00541d9c)(0x1a, 1);
            ((int (__stdcall *)(int))g_00541c30)(0);
            goto L0042854e;
        }
        v4->f24 = v2->f64;
        v4->f28 = v2->f68;
        v2->f74 |= 2;
        v5 = v2->f70;
        goto L0042842b;
    }
    this->f8->f14 = 1;
    return v2;
}

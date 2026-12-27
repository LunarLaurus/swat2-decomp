// 0x004eaae0 OPEN flags=/O2 size=508
// OPEN: DIFFERENT size differs: the object's function "?fn_004eaae0@S3@@QAEPAUS4@@XZ" is 416 bytes, declared 508; DISTANCE order=32 size=92 slots=0 regs_local=34 regs_eval=4 bytes=323
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S3 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S5 *f24; S4 *fn_004eaae0(void); };
struct S4 { int unk0[92]; int f170; };
struct S5 { int fn_00443000(void); int fn_00443420(void); int fn_00523c50(int, int, int); };
struct S6 { int f0; int unk4; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d20;
extern int g_00541d24;
extern int g_00541d28;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d2fa0;
int fn_00401320(int, int);
int fn_00401790(int, int, int, S5 *);
int fn_00402470(S4 *, S5 *);
int fn_005275f0(void);
int fn_005275fc(void);

S4 *S3::fn_004eaae0(void)
{
    S3 *v0;
    int v3;
    S5 *v6;
    int v7;
    int v8;
    S1 *v10;
    int v11;
    int v12;
    int v13;
    S3 *v16;
    int v18;
    S4 *v19;
    S6 loc40;
    S2 loc32;

    v0 = this;
    v18 = 0;
    v19 = this->fc;
    if (v19->f170 <= 0) {
        goto L004eaccc;
    }
    v3 = 0x80;
    v16 = this;
L004eab23:
    v6 = (S5 *)*(int *)(v3 + (int)v19);
    v7 = fn_00402470(v19, v6);
    if (v7 != 0) {
        goto L004eaca4;
    }
    v8 = fn_00401790(0x13, v6->fn_00443420(), v7, v6);
    if (!v8) {
        goto L004eaca4;
    }
L004eab5a:
    if (!((int (*)(void))g_00541d94)()) {
        goto L004eac82;
    }
    if (!((int (__stdcall *)(int))g_00541d20)(((int (__stdcall *)(int, int, int))g_00541d28)(2, 0, ((int (__stdcall *)(int, int))g_00541d24)(3, 0) & 0xffff))) {
        goto L004eac82;
    }
    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0x16) {
        goto L004eac82;
    }
    if (!fn_00401320(v8, v6->fn_00443000())) {
        goto L004eac82;
    }
    v10 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc40);
    v11 = v10->f0;
    v12 = v10->f4;
    fn_005275fc();
    ((int (__stdcall *)(int, int, int, S2 *, int))g_00541cf4)(v11, v12, 0xa0, &loc32, 1);
    if (loc32.f8 <= 0) {
        goto L004eac71;
    }
    for (v13 = 0; v13 < loc32.f8; v13 = v13 + 1) {
        if (((int (*)(void))g_00541d94)()) {
            if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0) {
                goto L004eac4c;
            }
            if (!((char (__stdcall *)(int, int))g_00541d98)(0x18, 0)) {
                v6->fn_00523c50(v8, 0x7e, 0);
                v0->f24 = v6;
                v0->f4 = 1;
L004eac71:
                fn_005275f0();
L004eac82:
                v8 = fn_00401790(0x13, v6->fn_00443420(), v8, v6);
                if (v8 != 0) {
                    goto L004eab5a;
                }
                v16 = v0;
L004eaca4:
                v19 = v16->fc;
                v18 = v18 + 1;
                v3 = v3 + 4;
                if (v18 < v19->f170) {
                    goto L004eab23;
                }
L004eaccc:
                return v19;
            }
        }
L004eac4c:
        ;
    }
    goto L004eac71;
}

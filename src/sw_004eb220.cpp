// 0x004eb220 OPEN flags=/O2 size=671
// OPEN: DIFFERENT size differs: the object's function "?fn_004eb220@S6@@QAEPAUS7@@XZ" is 624 bytes, declared 671; DISTANCE order=195 size=47 slots=0 regs_local=24 regs_eval=17 bytes=505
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
struct S1 { int f0; int f4; };
struct S2 { int f0; S6 *f4; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; };
struct S5 { int f0; int f4; };
struct S6 { int unk0; int f4; int unk8; S7 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S8 *f24; S7 *fn_004eb220(void); };
struct S7 { int unk0[92]; int f170; };
struct S8 { int fn_00443000(void); int fn_00443420(void); S7 *fn_00523460(int, int); S7 *fn_00523c50(int, int, int); };
struct S9 { int f0; };
struct S10 { S8 *f0; };
struct S11 { S6 *f0; int f4; S6 *f8; };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d2c;
extern int g_00541d94;
extern int g_005b9a40;
int fn_00401000(S8 *, int, S8 *);
S6 *fn_00401810(int, int, S6 *, S8 *);
int fn_004027b0(int);
int fn_005275de(void);
S9 *__stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

S7 *S6::fn_004eb220(void)
{
    S8 *v0;
    S7 *v1;
    S8 *v2;
    S8 *v3;
    S7 *v4;
    S6 *v5;
    int v6;
    int v7;
    S8 *v8;
    S6 *v9;
    S6 *v10;
    S9 *v11;
    int v12;
    S6 *v13;
    S6 *v14;
    S9 *v15;
    int v16;
    int v17;
    S1 *v18;
    S3 *v19;
    int v20;
    S8 *v21;
    int v22;
    S6 *v23;
    int v24;
    S6 *v25;
    int v26;
    int v27;
    int v28;
    S6 *v29;
    S7 *v30;
    S7 *v31;
    S8 *v32;
    S6 *v33;
    S5 *v34;
    S7 *v35;
    S7 *v36;
    S10 loc44;
    S11 loc40;
    S2 loc28;
    S4 loc20;

L004eb220:
    loc40.f8 = this;
    v0 = 0;
    v1 = this->fc;
    v2 = 0;
    if (v1->f170 <= 0) {
        v31 = v1;
        v32 = 0;
        v33 = this;
        goto L004eb464;
    }
L004eb25b:
    v3 = (S8 *)0x80;
    v4 = v1;
    v5 = loc40.f8;
L004eb267:
    v6 = 0;
    v7 = 0;
    v8 = (S8 *)*(int *)((int)v3 + (int)v4);
    if (!fn_004027b0(((int (*)(void))g_00541d94)())) {
        v23 = v5;
        goto L004eb419;
    }
L004eb291:
    v9 = 0;
L004eb293:
    v10 = fn_00401810(7, v8->fn_00443420(), v9, v8);
    if (!v10) {
        v23 = v10;
        goto L004eb419;
    }
L004eb2b1:
    if (!((int (*)(void))g_00541d94)()) {
        v9 = v10;
        goto L004eb293;
    }
L004eb2bf:
    v11 = fn_005277c4((int)&g_005b9a40);
    v12 = _mbscmp(v11->f0, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
    fn_005275de();
    if (!(char)!v12) {
        v9 = v10;
        goto L004eb293;
    }
L004eb30c:
    if (!v10) {
        v23 = v10;
        goto L004eb419;
    }
L004eb314:
    v13 = 0;
L004eb316:
    v14 = fn_00401810(7, v8->fn_00443000(), v13, v8);
    if (!v14) {
        v23 = v14;
        goto L004eb419;
    }
L004eb334:
    if (!((int (*)(void))g_00541d94)()) {
        v13 = v14;
        goto L004eb316;
    }
L004eb342:
    v15 = fn_005277c4((int)&g_005b9a40);
    v16 = _mbscmp(v15->f0, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
    fn_005275de();
    if (!(char)!v16) {
        v13 = v14;
        goto L004eb316;
    }
L004eb38f:
    if (!v14) {
        v23 = v14;
        goto L004eb419;
    }
L004eb397:
    v17 = g_00541d18;
    v18 = ((S1 * (__stdcall *)(S2 *))v17)(&loc28);
    v19 = ((S3 * (__stdcall *)(S4 *, int, int))v17)(&loc20, v18->f0, v18->f4);
    v20 = ((int (*)(int, int))g_00541d1c)(v19->f0, v19->f4);
    v0 = 0;
    loc28.f0 = v20;
    if (!fn_00401000(v8, 6, 0)) {
        v21 = 0;
        goto L004eb3ed;
    }
L004eb3e7:
    v0 = (S8 *)1;
    v21 = (S8 *)1;
L004eb3ed:
    if (v2 != 0) {
        goto L004eb3fb;
    }
L004eb3f5:
    v3 = (S8 *)1;
    v24 = v20;
    v25 = v14;
    goto L004eb41d;
L004eb3fb:
    if (!loc44.f0) {
        goto L004eb409;
    }
L004eb403:
    if (!v21) {
        v24 = v20;
        v25 = v14;
        goto L004eb41d;
    }
L004eb407:
    goto L004eb40d;
L004eb409:
    if (v21 != 0) {
        v24 = v20;
        v25 = v14;
        goto L004eb41d;
    }
L004eb40d:
    if (v20 >= v22) {
        v24 = v20;
        v25 = v14;
        goto L004eb41d;
    }
L004eb413:
    v3 = (S8 *)1;
    v24 = v20;
    v25 = v14;
    goto L004eb41d;
L004eb419:
    v24 = loc40.f4;
    v25 = v23;
L004eb41d:
    if (!v3) {
        goto L004eb439;
    }
L004eb425:
    v2 = v8;
    loc40.f0 = v25;
    loc44.f0 = v0;
    v22 = v24;
L004eb439:
    v28 = v27 + 1;
    v26 += 4;
    v29 = loc28.f4;
    v27 = v28;
    v30 = v29->fc;
    if (v28 < v30->f170) {
        v4 = v30;
        v5 = v25;
        goto L004eb267;
    }
L004eb460:
    v31 = v30;
    v32 = v2;
    v33 = v29;
L004eb464:
    if ((unsigned int)(int)v32 <= 0) {
        v36 = v31;
        goto L004eb4ac;
    }
L004eb468:
    if (!v22) {
        goto L004eb48f;
    }
L004eb470:
    v34 = ((S5 * (__stdcall *)(S4 *))g_00541d18)(&loc20);
    v35 = v32->fn_00523460(v34->f0, v34->f4);
    goto L004eb4a2;
L004eb48f:
    v35 = v32->fn_00523c50(v27, 0xd1, 0);
L004eb4a2:
    v33->f24 = v32;
    v33->f4 = 1;
    v36 = v35;
L004eb4ac:
    return v36;
}

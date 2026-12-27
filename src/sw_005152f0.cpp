// 0x005152f0 OPEN flags=/O2 size=725
// OPEN: DIFFERENT size differs: the object's function "?fn_005152f0@S9@@QAEXXZ" is 656 bytes, declared 725; DISTANCE order=235 size=69 slots=0 regs_local=16 regs_eval=14 bytes=521
// OPEN: tried: Reddington search over spellings.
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
struct S1 { int unk0[17]; int f44; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int unk0[12]; int f30; int f34; };
struct S5 { int unk0[12]; int f30; int f34; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(S3 *); int f4; int unk8; int fc; int f10; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[9]; int f48; int unk4c; int unk50; int unk54; S8 *f58; int unk5c[10]; S8 *f84; int unk88; int f8c; void fn_005152f0(void); };
struct S10 { int f0; int f4; };
struct S11 { int unk0[58]; int fe8; };
extern int g_00541b58;
extern int g_00541b5c;
extern int g_00541b60;
extern int g_00541bcc;
extern int g_00541c00;
extern int g_00541c34;
extern int g_00541cc0;
extern int g_00541d58;
extern int g_00541d5c;
extern int g_00541d60;
extern int g_00541d64;
extern int g_00541d68;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005cafd0;
extern int g_005cafd4;
S11 *fn_005027a0(void);
int __stdcall fn_0052760e(int);
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(int, S10 *);
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S7 *);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S7 *);
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int, int);

void S9::fn_005152f0(void)
{
    S8 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v10;
    int v11;
    int v12;
    int v15;
    int v16;
    S3 *v17;
    S4 *v18;
    S5 *v19;
    int v20;
    S6 *v21;
    int v23;
    int v24;
    int v25;
    S8 *v26;
    int v27;
    int v28;
    S2 loc20;
    S10 loc16;
    S7 loc8;

    if (!this->f58) {
        goto L005155bd;
    }
    if ((short)(GetAsyncKeyState(9) & -0x8000) != 0) {
        v0 = this->f84;
        if (!v0) {
            goto L00515535;
        }
        if (v0->fc != 0) {
            goto L0051535b;
        }
        v1 = v0->f4;
        if (!v1) {
            goto L0051535b;
        }
        if (v0->f10 != 0) {
            goto L0051535b;
        }
        if (!v1) {
            goto L0051535b;
        }
        this->f58 = 0;
        this->f84 = 0;
        return;
    }
    this->f58 = 0;
    this->f84 = 0;
    return;
L0051535b:
    v2 = g_00541d68;
    v3 = g_00541c00;
    v4 = ((S1 * (*)(void))v2)()->f44;
    v5 = ((int (__stdcall *)(int))g_00541d64)(((int (__stdcall *)(int))g_00541c34)(((int (*)(void))v3)()));
    ((int (__stdcall *)(S2 *, int))v2)(&loc20, ((int (__stdcall *)(int))g_00541c34)(((int (*)(void))v3)()));
    ((int (*)(void))g_00541d60)();
    v7 = loc20.f0;
    v12 = v6 >> 1;
    v15 = v7 >> 1;
    loc8.f0 = v12;
    loc8.f4 = v15;
    v10 = 0;
    v11 = 0;
    while ((v12 < v6) && (v12 >= 0) && (v15 < loc20.f0) && (v15 >= 0) ? 1 : 0) {
        ((int (__stdcall *)(int))g_00541d5c)(((int (__stdcall *)(int))g_00541c34)(((int (__stdcall *)(int, int, int))g_00541c00)(v5, v12, v15)));
        if (!((int (*)(void))g_00541d58)()) {
            v17 = (S3 *)((int)this + 0x88);
            this->f84->vf6(v17);
            v18 = ((S4 * (*)(void))g_00541b5c)();
            loc8.f0 = v18->f30;
            loc8.f4 = v18->f34;
            v19 = ((S5 * (*)(void))g_00541b5c)();
            v20 = v19->f34;
            loc16.f0 = v12 - v19->f30 + v17->f0;
            loc16.f4 = this->f8c - loc8.f4 + v15;
            ClientToScreen(this->f20, &loc16);
            fn_005027a0();
            ((int (*)(void))g_00541b5c)();
            v21 = ((S6 * (__stdcall *)(S7 *))g_00541b60)(&loc8);
            v6 = v21->f0;
            v23 = v21->f4;
            v24 = loc16.f0;
            loc20.f0 = v23;
            if (v24 > v6) {
                goto L005155bd;
            }
            v25 = loc16.f4;
            if (v25 > v23) {
                goto L005155bd;
            }
            if (v24 <= 0) {
                goto L005155bd;
            }
            if (v25 <= 0) {
                goto L005155bd;
            }
            SetCursorPos(v24, v25);
            return;
        }
        v12 = loc8.f0;
        v15 = loc8.f4;
        v16 = v11 + 1;
        if (v16 <= 8) {
            v12 = *(int *)((int)&g_005cafd0 + v11 * 8) + v10 + v12;
            v15 = *(int *)((int)&g_005cafd4 + v11 * 8) + v10 + v15;
            v11 = v16;
        } else {
            v10 = v10 + 1;
            v11 = 0;
        }
    }
    this->f58 = 0;
    this->f84 = 0;
    return;
L00515535:
    GetCursorPos(&loc8);
    ScreenToClient(this->f20, &loc8);
    v26 = ((S8 * (__stdcall *)(int, int))g_00541cc0)(loc8.f0, loc8.f4);
    if (!v26) {
        goto L005155bd;
    }
    if (!fn_0052760e(g_00541b58)) {
        goto L005155bd;
    }
    if (!((int (*)(void))g_00541bcc)()) {
        goto L005155bd;
    }
    if (!((int (*)(void))g_00541d94)()) {
        goto L005155bd;
    }
    v27 = ((int (__stdcall *)(S8 *, S8 *))g_00541d98)(0, 0);
    v28 = v27 & 0xff;
    if (v28 < 0xa) {
        goto L005155b0;
    }
    if (v28 == 0xd) {
        goto L005155b0;
    }
    if (v28 != 0xe) {
        goto L005155bd;
    }
L005155b0:
    this->f84 = v26;
    this->f58 = (S8 *)1;
L005155bd:
    ;
}

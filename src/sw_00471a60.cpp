// 0x00471a60 OPEN flags=/O2 size=597
// OPEN: DIFFERENT size differs: the object's function "?fn_00471a60@S4@@QAEPAUS1@@XZ" is 496 bytes, declared 597; DISTANCE order=111 size=101 slots=7 regs_local=31 regs_eval=2 bytes=395
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int f18; };
struct S2 { S5 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { S1 *f0; };
struct S4 { int unk0[29]; S3 *f74; int f78; int unk7c; int unk80; int f84; int unk88; int f8c; S1 *fn_00471a60(void); int fn_00471cc0(void); };
struct S5 { int fn_00407b70(int); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { S1 *f0; S2 *f4; S4 *f8; int fc; int unk10; int unk14; };
struct S8 { int unk0[114]; int f1c8; int fn_00507310(short); };
extern int g_00541d24;
extern int g_00541e20;
extern int g_0057bcf0;
extern int g_0057bcf8;
extern int g_0057bfd4;
extern S8 *g_005d2fa0;
S2 *fn_005272b0(int);
S1 *fn_005275de(void);
int __stdcall fn_00527620(int, int);
S6 *__stdcall fn_00527770(int);
int __stdcall fn_005277b8(int);
int __stdcall fn_005278c0(int);
int __stdcall fn_005278ea(int);
extern "C" __declspec(dllimport) S1 *__stdcall SendMessageA(int, int, S1 *, S1 *);

S1 *S4::fn_00471a60(void)
{
    S2 *v0;
    S5 *v1;
    S6 *v2;
    S1 *v4;
    S1 *v5;
    int v6;
    int v7;
    int v10;
    int v11;
    S2 *v12;
    S4 *v14;
    int v15;
    int v16;
    S3 *v17;
    int v19;
    S6 *v20;
    S1 *v21;
    S7 loc24;

    loc24.f8 = this;
    v0 = fn_005272b0(0x80);
    loc24.f4 = v0;
    if (!v0) {
        v1 = 0;
L00471abd:
        v1->fn_00407b70(1);
        v2 = fn_00527770(0x440);
        v21 = SendMessageA(v2->f20, 0x188, 0, 0);
        if ((int)v21 == -1) {
            goto L00471ca2;
        }
        v4 = SendMessageA(v2->f20, 0x199, v21, 0);
        SendMessageA(v2->f20, 0x182, v21, 0);
        if (!SendMessageA(v2->f20, 0x18b, 0, 0)) {
            goto L00471b3d;
        }
        if (v21 != 0) {
            goto L00471b3d;
        }
        v5 = v21;
        goto L00471b64;
    }
    v1 = v0->fn_00407530((int)&g_0057bfd4, 0, 1, 0, 0, 0, 0, 1);
    goto L00471abd;
L00471b3d:
    if (SendMessageA(v2->f20, 0x18b, 0, 0) != v21) {
        v5 = 0;
L00471b64:
        v6 = v2->f20;
        v7 = 0x186;
L00471b6d:
        SendMessageA(v6, v7, v21, v5);
        this->f8c -= v4->f8;
        v10 = v4->f8;
        loc24.f4 = 0;
        if (v10 <= 0) {
            v14 = this;
        } else {
            v11 = g_00541d24;
            v12 = 0;
            do {
                g_005d2fa0->fn_00507310(((short *)v4->f4)[(int)v12]);
                v12 = (S2 *)((int)v12 + 1);
                loc24.f4 = (S2 *)((int)loc24.f4 + (((int (__stdcall *)(int, int))v11)(5, 0) & 0xffff));
            } while ((int)v12 < v10);
            v14 = loc24.f8;
        }
        v15 = v14->f78;
        if (v15 <= 0) {
            goto L00471bf1;
        }
        v17 = v14->f74;
        for (v16 = 0; v16 < v15; v16 = v16 + 1, v17 = (S3 *)((int)v17 + 4)) {
            if (v17->f0 == v4) {
                fn_00527620(v16, 1);
L00471bf1:
                fn_005277b8((int)v4 + 0x14);
                if (!g_005d2fa0->f1c8) {
                    goto L00471c30;
                }
                if (v4->f18 != 2) {
                    v19 = (int)&g_0057bcf0;
L00471c27:
                    fn_005278ea(v19);
L00471c30:
                    v20 = fn_00527770(0x43c);
                    SendMessageA(v20->f20, 0x19a, SendMessageA(v20->f20, 0x180, 0, loc24.f0), v4);
                    v14->f84 += (int)loc24.f4;
                    v14->fn_00471cc0();
                    fn_00527770(0x43f);
                    fn_005278c0(1);
                    v21 = fn_005275de();
L00471ca2:
                    return v21;
                }
                v19 = (int)&g_0057bcf8;
                goto L00471c27;
            }
        }
        goto L00471bf1;
    }
    v6 = v2->f20;
    v7 = 0x186;
    v21 = (S1 *)((int)v21 - 1);
    v5 = 0;
    goto L00471b6d;
}

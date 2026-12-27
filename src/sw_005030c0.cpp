// 0x005030c0 OPEN flags=/O2 size=884
// OPEN: DIFFERENT size differs: the object's function "?fn_005030c0@@YAPAUS2@@XZ" is 880 bytes, declared 884; DISTANCE order=166 size=4 slots=0 regs_local=36 regs_eval=81 bytes=663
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
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[120]; unsigned char f204; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int unk0; int unk4; int f8; int fc; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_0044a650(int); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; };
struct S8 { S9 *f0; };
struct S9 { int unk0[31]; int f7c; };
extern int g_00541e28;
extern int g_00541e4c;
extern S5 *g_005d23dc;
extern S6 *g_005d23ec;
extern S7 *g_005d25d4;
extern S2 *g_005d2fe0;
int __stdcall fn_0052784e(int, int, int, int, int, int);
S3 *__stdcall fn_00527a34(int);
S8 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S4 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) S2 *__stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) S2 *__stdcall IsIconic(int);
extern "C" __declspec(dllimport) S2 *__stdcall IsWindowVisible(int);

S2 *fn_005030c0(void)
{
    S1 *v1;
    S2 *v2;
    int v3;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v14;
    int v15;
    int v16;
    int v17;
    int v19;
    int v20;
    int v21;
    S3 *v22;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    S3 *v32;
    int v35;
    int v37;
    int v38;
    S2 *v39;
    S4 loc16;

    if (!g_005d2fe0) {
        v39 = g_005d2fe0;
    } else {
        v39 = IsWindowVisible(g_005d2fe0->f20);
        if (!v39) {
        } else {
            if (fn_00527a64()) {
                v1 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
            } else {
                v1 = 0;
            }
            v2 = IsIconic(v1->f20);
            if (v2) {
                v1->f204 = 1;
                return v2;
            }
            v3 = 0x3d;
            v35 = 0xa2;
            v5 = 0xa2;
            v6 = 0xa2;
            GetClientRect(v1->f20, &loc16);
            v7 = loc16.fc;
            v8 = loc16.f8;
            loc16.f8 = v8 - 4;
            loc16.fc = v7 - 4;
            if (loc16.fc >= 0x314) {
                v35 = 0xdd;
                v5 = 0xdd;
                v9 = v7 - 4;
                v10 = v7 - 4 - 0xdd;
                v15 = v8 - 4 - 0xdf;
                v16 = v7 - 4 - 0xdd;
                v17 = 2;
                v14 = v8 - 4 - 0xdf;
                v19 = v8 - 4 - 0xdf + 0x3d;
            } else {
                if ((v7 - 4) >= 0x241) {
                    v9 = v7 - 4;
                    v10 = v7 - 4 - 0xa2;
                    v17 = 2;
                    v14 = v8 - 4 - 0xdf;
                    v15 = v8 - 4 - 0xdf + 0x3d;
                } else if ((v7 - 4) >= 0x1c8) {
                    v9 = v7 - 4;
                    v3 = 0x32;
                    v10 = v7 - 4 - 0xa2;
                    v17 = 1;
                    v14 = v8 - 4 - 0xd4;
                    v15 = v8 - 4 - 0xd4 + 0x32;
                } else {
                    v9 = v7 - 4;
                    v3 = 0x32;
                    v6 = 0x93;
                    v35 = 0x93;
                    v5 = 0x92;
                    v10 = v7 - 4 - 0x92;
                    v17 = 0;
                    v14 = v8 - 4 - 0xc5;
                    v15 = v8 - 4 - 0xc5 + 0x32;
                }
                v16 = v7 - 4;
                v19 = v15;
            }
            if (g_005d23dc->f24) {
                v20 = g_005d23dc->f24;
            } else {
                v20 = GetParent(g_005d23dc->f20);
            }
            fn_00527a34(v20);
            fn_0052784e(0, v14, 0, v3, v16, 0x14);
            if (g_005d23dc->f24) {
                v22 = fn_00527a34(g_005d23dc->f24);
                v21 = g_00541e4c;
            } else {
                v21 = g_00541e4c;
                v22 = fn_00527a34(GetParent(g_005d23dc->f20));
            }
            InvalidateRect(v22->f20, 0, 1);
            g_005d23dc->fn_0044a650(v17);
            if (g_005d23ec->f24) {
                v24 = g_005d23ec->f24;
            } else {
                v24 = ((int (__stdcall *)(int))v21)(g_005d23ec->f20);
            }
            fn_00527a34(v24);
            fn_0052784e(0, v19, 0, v6, v10, 0x14);
            if (g_005d23ec->f24) {
                v25 = g_005d23ec->f24;
            } else {
                v25 = ((int (__stdcall *)(int))v21)(g_005d23ec->f20);
            }
            InvalidateRect(fn_00527a34(v25)->f20, 0, 1);
            if (g_005d25d4->f44) {
                if (g_005d2fe0->f24) {
                    v26 = g_005d2fe0->f24;
                } else {
                    v26 = ((int (__stdcall *)(int))v21)(g_005d2fe0->f20);
                }
                fn_00527a34(v26);
                fn_0052784e(0, v15, v10, v35, v5, 0x14);
                if (g_005d2fe0->f24) {
                    v27 = g_005d2fe0->f24;
                } else {
                    v27 = ((int (__stdcall *)(int))v21)(g_005d2fe0->f20);
                }
                InvalidateRect(fn_00527a34(v27)->f20, 0, 1);
                if (g_005d25d4->f24) {
                    v28 = g_005d25d4->f24;
                } else {
                    v28 = ((int (__stdcall *)(int))v21)(g_005d25d4->f20);
                }
                v32 = fn_00527a34(v28);
                v15 = 0;
                v10 = 0;
                v35 = v14;
                v5 = v9;
                v37 = 0x14;
            } else {
                if (g_005d2fe0->f24) {
                    v29 = g_005d2fe0->f24;
                } else {
                    v29 = ((int (__stdcall *)(int))v21)(g_005d2fe0->f20);
                }
                fn_00527a34(v29);
                fn_0052784e(0, 0, 0, v14, v9, 0x14);
                if (g_005d2fe0->f24) {
                    v30 = g_005d2fe0->f24;
                } else {
                    v30 = ((int (__stdcall *)(int))v21)(g_005d2fe0->f20);
                }
                InvalidateRect(fn_00527a34(v30)->f20, 0, 1);
                if (g_005d25d4->f24) {
                    v31 = g_005d25d4->f24;
                } else {
                    v31 = ((int (__stdcall *)(int))v21)(g_005d25d4->f20);
                }
                v32 = fn_00527a34(v31);
                v37 = 0x14;
            }
            fn_0052784e(0, v15, v10, v35, v5, v37);
            if (g_005d25d4->f24) {
                v38 = g_005d25d4->f24;
            } else {
                v38 = ((int (__stdcall *)(int))v21)(g_005d25d4->f20);
            }
            v39 = InvalidateRect(fn_00527a34(v38)->f20, 0, 1);
        }
    }
    return v39;
}

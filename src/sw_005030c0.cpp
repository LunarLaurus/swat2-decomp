// 0x005030c0 OPEN flags=/O2 size=884
// OPEN: DIFFERENT size differs: the object's function "?fn_005030c0@@YAXXZ" is 896 bytes, declared 884 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=246 size=12 slots=0 regs_local=22 regs_eval=44 bytes=655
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
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[120]; unsigned char f204; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_0044a650(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; };
struct S7 { int unk0; int unk4; int f8; int fc; };
struct S8 { S9 *f0; };
struct S9 { int unk0[31]; int f7c; };
extern int g_00541e28;
extern int g_00541e4c;
extern S3 *g_005d23dc;
extern S5 *g_005d23ec;
extern S6 *g_005d25d4;
extern S2 *g_005d2fe0;
int __stdcall fn_0052784e(int, int, int, int, int, int);
S4 *__stdcall fn_00527a34(int);
S8 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S7 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall IsIconic(int);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(int);

void fn_005030c0(void)
{
    S2 *v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    S3 *v26;
    int v27;
    int v28;
    S3 *v29;
    int v30;
    int v31;
    S4 *v32;
    int v33;
    S5 *v34;
    int v35;
    int v36;
    S5 *v37;
    int v38;
    int v39;
    S2 *v40;
    int v41;
    int v42;
    S2 *v43;
    int v44;
    int v45;
    S6 *v46;
    int v47;
    int v48;
    int v49;
    S2 *v50;
    int v51;
    int v52;
    S6 *v53;
    int v54;
    int v55;
    S4 *v56;
    int v57;
    int v58;
    int v59;
    int v60;
    int v61;
    S6 *v62;
    int v63;
    int v64;
    S7 loc16;

L005030c0:
    v0 = g_005d2fe0;
    if (!v0) {
        goto L0050342c;
    }
L005030d4:
    if (!IsWindowVisible(v0->f20)) {
        goto L0050342c;
    }
L005030e6:
    if (!fn_00527a64()) {
        goto L005030ff;
    }
L005030ef:
    v1 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L00503101;
L005030ff:
    v1 = 0;
L00503101:
    if (!IsIconic(v1->f20)) {
        goto L0050311e;
    }
L0050310f:
    v1->f204 = 1;
    return;
L0050311e:
    v2 = 0x3d;
    v3 = 0xa2;
    v4 = 0xa2;
    v5 = 0xa2;
    GetClientRect(v1->f20, &loc16);
    v6 = loc16.fc;
    v7 = loc16.f8;
    v8 = v6 - 4;
    v9 = v7 - 4;
    loc16.f8 = v9;
    loc16.fc = v8;
    if (v8 < 0x314) {
        goto L00503195;
    }
L00503163:
    v10 = v9 - 0xdf;
    v11 = v8 - 0xdd;
    v3 = 0xdd;
    v4 = 0xdd;
    v12 = v8;
    v13 = v11;
    v14 = v10;
    v22 = v11;
    v23 = 2;
    v24 = v10;
    v25 = v10 + 0x3d;
    goto L0050321c;
L00503195:
    if (v8 < 0x241) {
        goto L005031b7;
    }
L0050319c:
    v15 = v9 - 0xdf;
    v12 = v8;
    v18 = v8 - 0xa2;
    v19 = 2;
    v20 = v15;
    v21 = v15 + 0x3d;
    goto L00503214;
L005031b7:
    if (v8 < 0x1c8) {
        goto L005031e1;
    }
L005031be:
    v16 = v9 - 0xd4;
    v12 = v8;
    v2 = 0x32;
    v18 = v8 - 0xa2;
    v19 = 1;
    v20 = v16;
    v21 = v16 + 0x32;
    goto L00503214;
L005031e1:
    v17 = v9 - 0xc5;
    v12 = v8;
    v2 = 0x32;
    v5 = 0x93;
    v3 = 0x93;
    v4 = 0x92;
    v18 = v8 - 0x92;
    v19 = 0;
    v20 = v17;
    v21 = v17 + 0x32;
L00503214:
    v13 = v18;
    v14 = v21;
    v22 = v8;
    v23 = v19;
    v24 = v20;
    v25 = v21;
L0050321c:
    v26 = g_005d23dc;
    v27 = v26->f24;
    if (!v27) {
        goto L0050322b;
    }
L00503228:
    v28 = v27;
    goto L00503236;
L0050322b:
    v28 = GetParent(v26->f20);
L00503236:
    fn_00527a34(v28);
    fn_0052784e(0, v24, 0, v2, v22, 0x14);
    v29 = g_005d23dc;
    v30 = v29->f24;
    if (!v30) {
        goto L00503269;
    }
L0050325b:
    v32 = fn_00527a34(v30);
    v33 = g_00541e4c;
    goto L0050327b;
L00503269:
    v31 = g_00541e4c;
    v32 = fn_00527a34(GetParent(v29->f20));
    v33 = v31;
L0050327b:
    InvalidateRect(v32->f20, 0, 1);
    g_005d23dc->fn_0044a650(v23);
    v34 = g_005d23ec;
    v35 = v34->f24;
    if (!v35) {
        goto L005032a4;
    }
L005032a1:
    v36 = v35;
    goto L005032ab;
L005032a4:
    v36 = ((int (__stdcall *)(int))v33)(v34->f20);
L005032ab:
    fn_00527a34(v36);
    fn_0052784e(0, v25, 0, v5, v13, 0x14);
    v37 = g_005d23ec;
    v38 = v37->f24;
    if (!v38) {
        goto L005032d7;
    }
L005032d4:
    v39 = v38;
    goto L005032de;
L005032d7:
    v39 = ((int (__stdcall *)(int))v33)(v37->f20);
L005032de:
    InvalidateRect(fn_00527a34(v39)->f20, 0, 1);
    v40 = g_005d2fe0;
    v41 = v40->f24;
    if (!g_005d25d4->f44) {
        goto L00503384;
    }
L00503308:
    if (!v41) {
        goto L0050330f;
    }
L0050330c:
    v42 = v41;
    goto L00503316;
L0050330f:
    v42 = ((int (__stdcall *)(int))v33)(v40->f20);
L00503316:
    fn_00527a34(v42);
    fn_0052784e(0, v14, v13, v3, v4, 0x14);
    v43 = g_005d2fe0;
    v44 = v43->f24;
    if (!v44) {
        goto L00503345;
    }
L00503342:
    v45 = v44;
    goto L0050334c;
L00503345:
    v45 = ((int (__stdcall *)(int))v33)(v43->f20);
L0050334c:
    InvalidateRect(fn_00527a34(v45)->f20, 0, 1);
    v46 = g_005d25d4;
    v47 = v46->f24;
    if (!v47) {
        goto L0050336a;
    }
L00503367:
    v48 = v47;
    goto L00503371;
L0050336a:
    v48 = ((int (__stdcall *)(int))v33)(v46->f20);
L00503371:
    v56 = fn_00527a34(v48);
    v57 = 0;
    v58 = 0;
    v59 = v24;
    v60 = v12;
    v61 = 0x14;
    goto L005033fe;
L00503384:
    if (!v41) {
        goto L0050338b;
    }
L00503388:
    v49 = v41;
    goto L00503392;
L0050338b:
    v49 = ((int (__stdcall *)(int))v33)(v40->f20);
L00503392:
    fn_00527a34(v49);
    fn_0052784e(0, 0, 0, v24, v12, 0x14);
    v50 = g_005d2fe0;
    v51 = v50->f24;
    if (!v51) {
        goto L005033bb;
    }
L005033b8:
    v52 = v51;
    goto L005033c2;
L005033bb:
    v52 = ((int (__stdcall *)(int))v33)(v50->f20);
L005033c2:
    InvalidateRect(fn_00527a34(v52)->f20, 0, 1);
    v53 = g_005d25d4;
    v54 = v53->f24;
    if (!v54) {
        goto L005033e0;
    }
L005033dd:
    v55 = v54;
    goto L005033e7;
L005033e0:
    v55 = ((int (__stdcall *)(int))v33)(v53->f20);
L005033e7:
    v56 = fn_00527a34(v55);
    v57 = v14;
    v58 = v13;
    v59 = v3;
    v60 = v4;
    v61 = 0x14;
L005033fe:
    fn_0052784e(0, v57, v58, v59, v60, v61);
    v62 = g_005d25d4;
    v63 = v62->f24;
    if (!v63) {
        goto L00503416;
    }
L00503413:
    v64 = v63;
    goto L0050341d;
L00503416:
    v64 = ((int (__stdcall *)(int))v33)(v62->f20);
L0050341d:
    InvalidateRect(fn_00527a34(v64)->f20, 0, 1);
L0050342c:
    return;
}

// 0x005096f0 OPEN flags=/O2 /GX size=1948
// OPEN: DIFFERENT size differs: the object's function "?fn_005096f0@S2@@QAEXHH@Z" is 2112 bytes, declared 1948 (if the 164 extra bytes are the file's own static init and exit code, declare behind=164 on the header line); DISTANCE order=765 size=164 slots=1 regs_local=11 regs_eval=8 bytes=1187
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
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
class CGame;
class __declspec(dllimport) CGame { public: void EnableLOS(int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S1 *f20; };
struct S2 { int unk0[110]; int f1b8; int unk1bc; int unk1c0; int f1c4; int unk1c8[155]; int f434; int fn_00507d60(int); int fn_00508670(void); void fn_005096f0(int, int); int fn_00509f00(void); int fn_0050a050(void); int fn_0050ab50(int); int fn_0050ac50(int); int fn_0050ad90(int); };
struct S3 { int unk0; S4 *f4; };
struct S4 { int unk0[55]; S5 *fdc; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual int vf30(int, int); virtual int vf31(int, int, int); };
struct S6 { int unk0[49]; S13 *fc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; int unke0; int unke4; S14 *fe8; };
struct S7 { int f0; };
struct S8 { int fn_0044bd40(void); int fn_0044be20(void); int fn_0044bf00(void); int fn_0044bfe0(void); int fn_0044c030(void); int fn_0044c060(void); int fn_0044c090(void); int fn_0044c0c0(void); int fn_0044c0f0(void); int fn_0044c120(void); int fn_0044c150(void); int fn_0044c1c0(void); int fn_0044c1f0(void); int fn_0044c220(void); int fn_0044c250(void); int fn_0044c280(void); int fn_0044c2b0(void); int fn_0044c330(void); int fn_0044c360(void); int fn_0044c3f0(void); int fn_0044c480(void); int fn_0044c4b0(void); int fn_0044c560(void); int fn_0044c590(void); };
struct S9 { int fn_0045cf30(void); };
struct S10 { int unk0[87]; S15 *f15c; int unk160[26]; int f1c8; int unk1cc[158]; int f444; int f448; int f44c; int unk450[9]; int f474; int unk478[18]; int f4c0; };
struct S11 { int fn_00512480(int); int fn_00512a40(int, int, int, int, int, int); };
struct S12 { S16 *f0; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S14 { int fn_00512cf0(void); };
struct S15 { int unk0[197]; int f314; };
struct S16 { int unk0[31]; int f7c; };
extern unsigned char g_00509dc4[];
extern unsigned char g_00509e8c[];
extern S7 *g_00541ae0;
extern int g_00541e7c;
extern S8 *g_005d23dc;
extern S9 *g_005d23ec;
extern S10 *g_005d2fa0;
extern int g_005d2fd0;
extern int g_005d2fd4;
extern S11 *g_005d2fe0;
S6 *fn_005027a0(void);
int __stdcall fn_0052784e(int, int, int, int, int, int);
S3 *fn_00527a16(void);
int __stdcall fn_00527a34(int);
S12 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(S1 *, int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetCursor(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S2::fn_005096f0(int p1, int p2)
{
    S1 *v0;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S3 *v8;
    S4 *v9;
    S5 *v10;
    S6 *v11;
    int v12;

    if ((unsigned int)(p1 - 0x4c) > 39) {
        goto L0050971b;
    }
    switch (p1) {
    case 0x4c:
    case 0x6c:
        break;
    case 0x4d:
    case 0x4e:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6d:
    case 0x6e:
    case 0x70:
    case 0x71:
    case 0x72:
        goto L0050971b;
    case 0x4f:
    case 0x6f:
        goto L00509d4c;
    case 0x53:
    case 0x73:
        goto L00509d72;
    }
    g_005d2fd0 = timeGetTime();
L0050971b:
    if ((unsigned int)(p1 - 0xd) > 110) {
        goto L00509d46;
    }
    switch (p1) {
    case 0xd:
        goto L005099c2;
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x47:
    case 0x4a:
    case 0x51:
    case 0x55:
    case 0x56:
    case 0x58:
    case 0x59:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6c:
    case 0x6e:
    case 0x6f:
    case 0x79:
    case 0x7a:
        goto L00509d46;
    case 0x13:
        goto L00509a84;
    case 0x20:
        goto L00509a48;
    case 0x31:
        goto L00509944;
    case 0x32:
        goto L00509956;
    case 0x33:
        goto L00509968;
    case 0x34:
        goto L0050997a;
    case 0x35:
        goto L0050998c;
    case 0x41:
        goto L00509ac9;
    case 0x42:
        goto L00509aee;
    case 0x43:
        goto L00509b13;
    case 0x44:
        goto L00509b37;
    case 0x45:
        goto L00509b63;
    case 0x46:
        goto L00509b88;
    case 0x48:
        goto L00509bac;
    case 0x49:
        goto L00509bd1;
    case 0x4b:
        goto L00509be2;
    case 0x4c:
        goto L00509c0e;
    case 0x4d:
        goto L00509c1f;
    case 0x4e:
        goto L00509c4a;
    case 0x4f:
        goto L00509c57;
    case 0x50:
        goto L00509c83;
    case 0x52:
        goto L00509caf;
    case 0x53:
        goto L00509cda;
    case 0x54:
        goto L00509d06;
    case 0x57:
        goto L00509d32;
    case 0x5a:
        goto L00509d3f;
    case 0x6b:
        goto L00509a95;
    case 0x6d:
        goto L00509aaf;
    case 0x70:
        break;
    case 0x71:
        goto L00509745;
    case 0x72:
        goto L00509754;
    case 0x73:
        goto L00509763;
    case 0x74:
        goto L00509772;
    case 0x75:
        goto L00509781;
    case 0x76:
        goto L00509790;
    case 0x77:
        goto L00509803;
    case 0x78:
        goto L00509876;
    case 0x7b:
        goto L005098cd;
    }
    this->fn_0050ac50(0);
    return;
L00509745:
    this->fn_0050ac50(1);
    return;
L00509754:
    this->fn_0050ac50(2);
    return;
L00509763:
    this->fn_0050ac50(3);
    return;
L00509772:
    this->fn_0050ac50(4);
    return;
L00509781:
    this->fn_0050ac50(5);
    return;
L00509790:
    if (!g_005d2fa0->f1c8) {
        goto L00509d46;
    }
    v4 = this->fn_0050ad90(0);
    if (!v4) {
        goto L00509d46;
    }
    this->fn_00507d60(v4);
    g_005d2fe0->fn_00512a40(v4, 0x2bb2, 1, 0, 1, 0);
    if (!g_005d2fa0->f4c0) {
        goto L00509d46;
    }
    g_005d2fe0->fn_00512480(g_005d2fa0->f448);
    return;
L00509803:
    if (!g_005d2fa0->f1c8) {
        goto L00509d46;
    }
    v3 = this->fn_0050ad90(1);
    if (!v3) {
        goto L00509d46;
    }
    this->fn_00507d60(v3);
    g_005d2fe0->fn_00512a40(v3, 0x2b03, 1, 0, 1, 0);
    if (!g_005d2fa0->f4c0) {
        goto L00509d46;
    }
    g_005d2fe0->fn_00512480(g_005d2fa0->f444);
    return;
L00509876:
    if (g_005d2fa0->f1c8 != 0) {
        goto L00509d46;
    }
    v2 = this->fn_0050ad90(2);
    if (!v2) {
        goto L00509d46;
    }
    this->fn_00507d60(v2);
    if (!g_005d2fa0->f4c0) {
        goto L00509d46;
    }
    g_005d2fe0->fn_00512480(g_005d2fa0->f44c);
    return;
L005098cd:
    if (g_005d2fa0->f474 == 3) {
        goto L005098e7;
    }
    if (g_005d2fa0->f474 != 2) {
        goto L00509d46;
    }
L005098e7:
    g_005d23dc->fn_0044bd40();
    if (g_005d2fa0->f15c->f314 != 0) {
        goto L00509d46;
    }
    if (!fn_00527a64()) {
        goto L00509922;
    }
    v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L00509924;
L00509922:
    v0 = 0;
L00509924:
    if (!v0) {
    } else {
        v0 = v0->f20;
    }
    SendMessageA(v0, 0x111, 0xe143, 0);
    return;
L00509944:
    if (!this->f434) {
        goto L00509d46;
    }
    v5 = 3;
    goto L0050999c;
L00509956:
    if (!this->f434) {
        goto L00509d46;
    }
    v5 = 1;
    goto L0050999c;
L00509968:
    if (!this->f434) {
        goto L00509d46;
    }
    v5 = 2;
    goto L0050999c;
L0050997a:
    if (!this->f434) {
        goto L00509d46;
    }
    v5 = 4;
    goto L0050999c;
L0050998c:
    if (!this->f434) {
        goto L00509d46;
    }
    v5 = 5;
L0050999c:
    v6 = this->fn_0050ab50(v5);
    if (!v6) {
        goto L00509d46;
    }
    this->fn_00508670();
    this->fn_00507d60(v6);
    return;
L005099c2:
    if (!this->f1b8) {
        goto L00509d46;
    }
    if (fn_005027a0()->fc4 != 0) {
        goto L00509a0a;
    }
    v8 = fn_00527a16();
    v9 = v8->f4;
    v10 = v9->fdc;
    v10->vf31(v10->vf30(0, 0), 0, 1);
    return;
L00509a0a:
    v11 = fn_005027a0();
    if (!v11->fc4->f24) {
        goto L00509a1f;
    }
    v12 = v11->fc4->f24;
    goto L00509a2a;
L00509a1f:
    v12 = GetParent(v11->fc4->f20);
L00509a2a:
    fn_00527a34(v12);
    fn_0052784e(0, 0, 0, 0, 0, 0x43);
    return;
L00509a48:
    g_005d23ec->fn_0045cf30();
    v7 = fn_005027a0()->fe8->fn_00512cf0();
    if (v7 != 0) {
        goto L00509d46;
    }
    SetCursor(LoadCursorA(v7, 0x7f00));
    return;
L00509a84:
    g_005d23dc->fn_0044bd40();
    return;
L00509a95:
    if ((unsigned int)g_00541ae0->f0 >= 15) {
        goto L00509d46;
    }
    g_00541ae0->f0 += 1;
    return;
L00509aaf:
    if ((unsigned int)g_00541ae0->f0 <= 1) {
        goto L00509d46;
    }
    g_00541ae0->f0 -= 1;
    return;
L00509ac9:
    if (!g_005d2fa0->f1c8) {
        goto L00509d46;
    }
    g_005d23dc->fn_0044c060();
    return;
L00509aee:
    if (!g_005d2fa0->f1c8) {
        goto L00509d46;
    }
    g_005d23dc->fn_0044c0f0();
    return;
L00509b13:
    if (g_005d2fa0->f1c8 != 0) {
        goto L00509d46;
    }
    g_005d23dc->fn_0044c3f0();
    return;
L00509b37:
    if (!g_005d2fa0->f1c8) {
        goto L00509b58;
    }
    g_005d23dc->fn_0044c220();
    return;
L00509b58:
    g_005d23dc->fn_0044c480();
    return;
L00509b63:
    if (!g_005d2fa0->f1c8) {
        goto L00509d46;
    }
    g_005d23dc->fn_0044c120();
    return;
L00509b88:
    if (g_005d2fa0->f1c8 != 0) {
        goto L00509d46;
    }
    g_005d23dc->fn_0044c2b0();
    return;
L00509bac:
    if (g_005d2fa0->f1c8 != 0) {
        goto L00509d46;
    }
    g_005d23dc->fn_0044c250();
    return;
L00509bd1:
    g_005d23dc->fn_0044be20();
    return;
L00509be2:
    if (!g_005d2fa0->f1c8) {
        goto L00509c03;
    }
    g_005d23dc->fn_0044c150();
    return;
L00509c03:
    g_005d23dc->fn_0044c150();
    return;
L00509c0e:
    g_005d23dc->fn_0044bf00();
    return;
L00509c1f:
    if (!g_005d2fa0->f1c8) {
        goto L00509c3f;
    }
    g_005d23dc->fn_0044bfe0();
    return;
L00509c3f:
    g_005d23dc->fn_0044c4b0();
    return;
L00509c4a:
    this->fn_00509f00();
    return;
L00509c57:
    if (!g_005d2fa0->f1c8) {
        goto L00509c78;
    }
    g_005d23dc->fn_0044c1c0();
    return;
L00509c78:
    g_005d23dc->fn_0044c330();
    return;
L00509c83:
    if (!g_005d2fa0->f1c8) {
        goto L00509ca4;
    }
    g_005d23dc->fn_0044c1f0();
    return;
L00509ca4:
    g_005d23dc->fn_0044c560();
    return;
L00509caf:
    if (!g_005d2fa0->f1c8) {
        goto L00509ccf;
    }
    g_005d23dc->fn_0044c090();
    return;
L00509ccf:
    g_005d23dc->fn_0044c360();
    return;
L00509cda:
    if (!g_005d2fa0->f1c8) {
        goto L00509cfb;
    }
    g_005d23dc->fn_0044c0c0();
    return;
L00509cfb:
    g_005d23dc->fn_0044c590();
    return;
L00509d06:
    if (!g_005d2fa0->f1c8) {
        goto L00509d27;
    }
    g_005d23dc->fn_0044c030();
    return;
L00509d27:
    g_005d23dc->fn_0044c280();
    return;
L00509d32:
    this->fn_0050a050();
    return;
L00509d3f:
    this->fn_00508670();
L00509d46:
    return;
L00509d4c:
    if ((unsigned int)(timeGetTime() - g_005d2fd0) >= 500) {
        goto L0050971b;
    }
    g_005d2fd4 = timeGetTime();
    return;
L00509d72:
    if ((unsigned int)(timeGetTime() - g_005d2fd4) >= 500) {
        goto L0050971b;
    }
    ((class CGame *)this)->EnableLOS(!this->f1c4);
}

// 0x0049a530 OPEN flags=/O2 size=599
// OPEN: DIFFERENT size differs: the object's function "?fn_0049a530@S4@@QAEHXZ" is 592 bytes, declared 599; DISTANCE order=91 size=7 slots=0 regs_local=16 regs_eval=8 bytes=441
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_0047e970(void); };
struct S2 { int unk0; S2 *f4; };
struct S3 { int fn_00448120(int, int, S5 *, S4 *, int); };
struct S4 { int unk0[122]; int f1e8; int f1ec; int unk1f0[718]; int fd28; int unkd2c[19]; int fd78; int unkd7c[155]; int ffe8; int unkfec[68]; int f10fc; int fn_0049a530(void); int fn_0049a790(void); };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int unk0[114]; int f1c8; };
extern int g_00541e20;
extern int g_00586820;
extern int g_00586828;
extern int g_00586834;
extern int g_00586840;
extern S6 *g_005d2fa0;
int fn_0051b620(S1 *, int);
int fn_0051b690(S3 *, int, int);
int __stdcall fn_00527a3a(int);
int __stdcall fn_00527f5c(int, int, S5 *, S4 *, int);
int __stdcall fn_00527f62(int, S5 *, S4 *, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, S2 *, int);

int S4::fn_0049a530(void)
{
    int v0;
    S1 *v1;
    int v2;
    S2 *v3;
    S2 *v4;
    int v5;
    int v6;
    S3 *v7;
    S2 *v8;
    int v9;
    int v10;
    S3 *v11;
    int v12;
    S2 *v13;
    int v14;
    int v15;
    int v16;
    S2 *v17;
    S5 loc16;

L0049a530:
    v0 = this->f1e8;
    v1 = (S1 *)((int)this + 0xfc8);
    loc16.f0 = v0 + 0x10;
    v2 = this->f1ec;
    loc16.f8 = v0 + 0xbd;
    loc16.fc = v2 + 0x153;
    loc16.f4 = v2 + 0xe6;
    fn_00527f62(0x50a00051, &loc16, this, 0x42d);
    v3 = (S2 *)((int)this + 0x1224);
    if (v3 != 0) {
        goto L0049a594;
    }
L0049a590:
    v4 = 0;
    goto L0049a597;
L0049a594:
    v4 = v3->f4;
L0049a597:
    SendMessageA(this->ffe8, 0x30, v4, 0);
    v1->fn_0047e970();
    fn_00527a3a(0);
    fn_0051b620(v1, (int)&g_00586840);
    v5 = this->f1e8;
    v6 = this->f1ec;
    v7 = (S3 *)((int)this + 0xd08);
    loc16.f0 = v5 + 0xdf;
    loc16.f8 = v5 + 0x125;
    loc16.fc = v6 + 0x173;
    loc16.f4 = v6 + 0x15f;
    v7->fn_00448120((int)&g_00586834, 0x10000000, &loc16, this, 0x42e);
    if (v3 != 0) {
        goto L0049a626;
    }
L0049a622:
    v8 = 0;
    goto L0049a629;
L0049a626:
    v8 = v3->f4;
L0049a629:
    SendMessageA(this->fd28, 0x30, v8, 0);
    fn_00527a3a(0);
    if (!g_005d2fa0->f1c8) {
        goto L0049a659;
    }
L0049a652:
    v9 = 0xef64;
    goto L0049a65e;
L0049a659:
    v9 = 0xf0c3;
L0049a65e:
    fn_0051b690(v7, v9, 0);
    v10 = this->f1e8;
    v11 = (S3 *)((int)this + 0xd58);
    loc16.f0 = v10 + 0x1d9;
    v12 = this->f1ec;
    loc16.f8 = v10 + 0x229;
    loc16.fc = v12 + 0x173;
    loc16.f4 = v12 + 0x15f;
    v11->fn_00448120((int)&g_00586828, 0x10000000, &loc16, this, 0x42f);
    if (v3 != 0) {
        goto L0049a6c4;
    }
L0049a6c0:
    v13 = 0;
    goto L0049a6c7;
L0049a6c4:
    v13 = v3->f4;
L0049a6c7:
    SendMessageA(this->fd78, 0x30, v13, 0);
    fn_00527a3a(0);
    if (!g_005d2fa0->f1c8) {
        goto L0049a6f7;
    }
L0049a6f0:
    v14 = 0xef65;
    goto L0049a6fc;
L0049a6f7:
    v14 = 0xf0bf;
L0049a6fc:
    fn_0051b690(v11, v14, 0);
    v15 = this->f1e8;
    loc16.f0 = v15 + 0x21c;
    v16 = this->f1ec;
    loc16.f8 = v15 + 0x262;
    loc16.fc = v16 + 0xe6;
    loc16.f4 = v16 + 0xd2;
    fn_00527f5c((int)&g_00586820, 0x50800001, &loc16, this, 0xa7);
    if (!v3) {
        v17 = v3;
        goto L0049a761;
    }
L0049a75e:
    v17 = v3->f4;
L0049a761:
    SendMessageA(this->f10fc, 0x30, v17, 0);
    fn_00527a3a(0);
    return this->fn_0049a790();
}

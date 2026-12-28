// 0x00483050 OPEN flags=/O2 /GX size=300
// OPEN: DIFFERENT size differs: the object's function "?fn_00483050@S2@@QAEXH@Z" is 320 bytes, declared 300 (if the 20 extra bytes are the file's own static init and exit code, declare behind=20 on the header line); DISTANCE order=24 size=20 slots=0 regs_local=5 regs_eval=8 bytes=231
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_00406ea0(void); };
struct S2 { int unk0[121]; int f1e4; int unk1e8; int unk1ec; int unk1f0; int unk1f4; int f1f8; int unk1fc; int f200; int unk204[13]; int f238; unsigned char f23c; char unk23d; short unk23e; int unk240[72]; int f360; void fn_00483050(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; };
struct S4 { int f0; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(int, int); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S4 *g_00541c28;
extern int g_00541e20;
extern int g_005d2090;
extern int g_005d20b8;
extern S3 *g_005d25d4;
extern S5 *g_005d2fa0;
extern S6 *g_005d2fe0;
int fn_00527830(void);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S2::fn_00483050(int p1)
{
    int v0;
    int v1;
    S3 *v2;
    S4 *v3;
    int v4;

    if (this->f1e4 != 0) {
        goto L0048316f;
    }
    if (!g_005d2fa0) {
        goto L0048316f;
    }
    if (p1 != 0x64) {
        goto L0048316f;
    }
    if (g_005d20b8) {
        v0 = this->f360;
        v1 = v0 + 1;
        this->f360 = v1 % 3;
        if (v1 % 3) {
            goto L004830a7;
        }
        ((S1 *)&g_005d2090)->fn_00406ea0();
    }
L004830a7:
    g_005d2fa0->vf11(0, 0);
    if (!g_005d2fa0) {
        goto L00483176;
    }
    v2 = g_005d25d4;
    if (!v2) {
        goto L00483112;
    }
    v3 = g_00541c28;
    v4 = v3->f0;
    if ((unsigned int)(v4 - this->f238) <= (unsigned int)((char)((char)-(v2->f44 != 0) & 0x51) + 0x15e)) {
        goto L00483112;
    }
    this->f238 = v4;
    SendMessageA(g_005d25d4->f20, 0x113, 0, 0);
L00483112:
    if (!this->f1f8) {
        goto L00483133;
    }
    SendMessageA(g_005d2fe0->f20, 0x113, 0xd9, 0);
L00483133:
    if (!this->f200) {
        goto L0048316f;
    }
    if ((unsigned char)this->f23c++ <= 2) {
        goto L0048316f;
    }
    SendMessageA(g_005d2fe0->f20, 0x113, 0x82, 0);
    this->f23c = 0;
L0048316f:
    fn_00527830();
L00483176:
    ;
}

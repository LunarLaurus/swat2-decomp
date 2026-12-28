// 0x004c7020 OPEN flags=/O2 size=708
// OPEN: DIFFERENT size differs: the object's function "?fn_004c7020@S2@@QAEHXZ" is 608 bytes, declared 708; DISTANCE order=59 size=100 slots=0 regs_local=2 regs_eval=13 bytes=408
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[213]; S5 *f354; int unk358[37]; S6 *f3ec; int f3f0; int f3f4; int unk3f8; int unk3fc; S6 *f400; int fn_004c7020(void); int fn_004c7450(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *fn_00446220(void); S6 *fn_00470860(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20[91]; int f18c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527bc6(int, int, int, int, int, int, int); };
struct S8 { S9 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0[31]; int f7c; };
extern int g_005b4a90;
extern int g_005b4ad0;
extern int g_005b4eb0;
extern int g_005b5f18;
extern int g_005b5f58;
extern int g_005b5fa8;
extern int g_005b6f14;
extern int g_005b6f28;
extern int g_005c27b0;
extern int g_005d2a18;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_004861b0(S7 *);
int __stdcall fn_0050f7b0(int);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(int);
S8 *fn_00527a64(void);
void fn_004c6f60(void);

int S2::fn_004c7020(void)
{
    S3 *v0;
    int v1;
    S4 *v3;
    S5 *v4;
    S4 *v5;
    S6 *v6;
    S3 *v7;
    S4 *v8;
    S6 *v9;
    int v10;
    S3 *v11;
    S1 *v12;
    int v13;
    S4 *v14;
    S6 *v15;
    S3 *v16;
    S1 *v17;
    int v18;
    S7 loc16;

    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        v1 = 1;
L004c705e:
        if (!v1) {
            goto L004c729e;
        }
        if (v0->f474 == 1) {
            goto L004c729e;
        }
        v3 = fn_005272b0(0xb0);
        loc16.f0 = v3;
        if (!v3) {
            v4 = 0;
L004c70a4:
            loc16.fc = -1;
            this->f354 = v4;
            v4->fn_00445100(0x1a3);
            v5 = fn_005272b0(0x1c4);
            loc16.f0 = v5;
            loc16.fc = 1;
            if (!v5) {
                v6 = 0;
L004c70e0:
                loc16.fc = -1;
                fn_005277d6((int)&g_005b6f28);
                v6->fn_004e4d40((int)&g_005d2a18, 4);
                v6->fn_004e4c90((int)&g_005b4a90, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005b4ad0, 0xd, (int)&g_005b4eb0, 0x32);
                v6->f18c = (int)fn_004c6f60;
                v7 = g_005d2fa0;
                ((S1 *)((int)v7 + 0x460))->fn_00527614(v7->f468, v6);
                v8 = fn_005272b0(0x24);
                loc16.f0 = v8;
                if (!v8) {
                    v9 = 0;
L004c716f:
                    loc16.fc = -1;
                    this->f400 = v9;
                    if (!fn_00527a64()) {
                        v10 = 0;
L004c7192:
                        fn_005279b0(fn_004861b0(&loc16));
                        loc16.fc = -1;
                        (&loc16)->fn_005275de();
                        this->f400->f18 = 8;
                        this->f400->f1c = 0;
                        v11 = g_005d2fa0;
                        v12 = (S1 *)((int)v11 + 0x3cc);
                        v13 = v12->f8;
                        v12->fn_00527614(v13, this->f400);
                        this->f3f0 = v13;
                        v14 = fn_005272b0(0x1c4);
                        loc16.f0 = v14;
                        if (!v14) {
                            v15 = 0;
L004c7226:
                            loc16.fc = -1;
                            this->f3ec = v15;
                            fn_005277d6((int)&g_005b6f14);
                            this->f3ec->fn_004e4d40((int)&g_005d2a18, 4);
                            this->f3ec->fn_004e4c90((int)&g_005b5f18, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005b5f58, 1, (int)&g_005b5fa8, 0x2f);
                            v16 = g_005d2fa0;
                            v17 = (S1 *)((int)v16 + 0x460);
                            v18 = v17->f8;
                            v17->fn_00527614(v18, this->f3ec);
                            this->f3f4 = v18;
L004c729e:
                            this->fn_0050c120();
                            this->fn_004c7450();
                            fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 0xa, 0x13, 0xf, 0xa, 0, -1));
                            return fn_00406520();
                        }
                        v15 = v14->fn_004e49f0();
                        goto L004c7226;
                    }
                    v10 = ((int (*)(void))fn_00527a64()->f0->f7c)();
                    goto L004c7192;
                }
                v9 = v8->fn_00470860();
                goto L004c716f;
            }
            v6 = v5->fn_004e49f0();
            goto L004c70e0;
        }
        v4 = v3->fn_00446220();
        goto L004c70a4;
    }
    v1 = ((class CGame *)v0)->IsPlayerHost();
    v0 = g_005d2fa0;
    goto L004c705e;
}

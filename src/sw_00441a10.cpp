// 0x00441a10 OPEN flags=/O2 size=536
// OPEN: DIFFERENT size differs: the object's function "?fn_00441a10@S1@@QAEDXZ" is 384 bytes, declared 536; DISTANCE order=130 size=152 slots=0 regs_local=12 regs_eval=9 bytes=265
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[29]; int f74; int f78; char fn_00441a10(void); int fn_004422d0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int f0; };
struct S5 { S2 *f0; };
struct S6 { int f0; int unk4; int unk8; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541d98;
extern int g_00575d0c;
extern int g_00575e50;
extern int g_00575f44;
extern int g_00575fec;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(int);
int fn_005275de(void);
S7 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527800(S4 *, int);
int fn_00527800(S6 *, int, int);
int fn_005278b4(void);
int __stdcall fn_005278ba(S6 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

char S1::fn_00441a10(void)
{
    int v0;
    unsigned char v1;
    unsigned char v2;
    S2 *v3;
    S3 *v4;
    S4 loc20;
    S5 loc16;
    S6 loc12;

    v0 = g_00541d98;
    v1 = 0;
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0x47, 0) <= 90) {
        v2 = 0;
        goto L00441a48;
    }
    v2 = 1;
L00441a48:
    ((int (__stdcall *)(int, int))v0)(0x3a, 0);
    if (((char (__stdcall *)(int, int))v0)(0x4c, 0)) {
        v1 = 1;
    }
    v3 = fn_005272b0(0x80);
    loc16.f0 = v3;
    if (!v3) {
        v4 = 0;
L00441a9e:
        v4->fn_00407b70(1);
        if (!v2) {
            if (!v1) {
                fn_00527776();
                fn_00527776();
                fn_005277dc();
                fn_005277dc();
                fn_00527800(&loc20, (int)&g_00575f44);
                if (v2 == 0) {
                    fn_00527800(&loc12, (int)&g_00575d0c, ((int (__stdcall *)(int, int, int))v0)(0x47, 0, 0x5b) & 0xff);
                    fn_005278ba(&loc12);
                }
                SendMessageA(fn_00527770(0x443)->f20, 0xf1, 0, 0);
                fn_005278b4();
                this->fn_004422d0();
                this->f78 = 0;
                fn_005051b0(loc20.f0, 0x10000000, 0, 0, 0);
                fn_005275de();
                return fn_005275de();
            }
L00441ad8:
            SendMessageA(fn_00527770(0x443)->f20, 0xf1, 0, 0);
            fn_005278b4();
            this->fn_004422d0();
            this->f78 = 0;
            return fn_005051b0((int)&g_00575fec, 0, 0, 0, 0);
        }
        if (v1 != 0) {
            goto L00441ad8;
        }
        this->f78 = 4;
        return v1;
    }
    v4 = v3->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    goto L00441a9e;
}

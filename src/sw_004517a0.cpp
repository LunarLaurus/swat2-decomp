// 0x004517a0 OPEN flags=/O2 size=351
// OPEN: DIFFERENT size differs: the object's function "?fn_004517a0@S2@@QAEXHH@Z" is 288 bytes, declared 351; DISTANCE order=62 size=63 slots=0 regs_local=7 regs_eval=4 bytes=219
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00407380(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S3 *fn_00407530(int, int, int, int, int, int, int, int); void fn_004517a0(int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
extern int g_00541e64;
extern int g_005777d8;
extern int g_005d2090;
extern int g_005d20ac;
S2 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(int, int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S5 *, int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S4 *, int, int);
extern "C" __declspec(dllimport) int __stdcall PtInRect(S4 *, int, int);
extern "C" __declspec(dllimport) int rand(void);

void S2::fn_004517a0(int p1, int p2)
{
    int v1;
    int v2;
    S2 *v4;
    S3 *v5;
    S4 loc44;
    S5 loc28;

    v4 = this;
    loc44.f0 = 0xf0;
    loc44.f4 = 0xfd;
    loc44.f8 = 0xfb;
    loc44.fc = 0x108;
    v1 = 1;
    do {
        v2 = PtInRect(&loc44, p1, p2);
        if (v2 != 0) {
            g_005d20ac = v1;
            ((S1 *)&g_005d2090)->fn_00407380();
            loc28.f0 = 0xf3;
            loc28.f4 = 0xfd;
            loc28.f8 = 0x194;
            loc28.fc = 0x108;
            InvalidateRect(v4->f20, &loc28, 0);
            fn_00527776();
            fn_00527800((int)&p1, (int)&g_005777d8, (rand() & 7) + 1);
            v4 = fn_005272b0(0x80);
            if (!v4) {
                v5 = 0;
L004518d6:
                v5->fn_00407b70(1);
                fn_005275de();
                goto L00451816;
            }
            v5 = v4->fn_00407530(p1, 0, 1, 0, 0, 0, 0, 1);
            goto L004518d6;
        }
        OffsetRect(&loc44, 0xb, v2);
        v1 = v1 + 1;
    } while (v1 < 0x10);
L00451816:
    ;
}

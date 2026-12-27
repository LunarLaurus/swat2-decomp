// 0x00446550 OPEN flags=/O2 size=1187
// OPEN: DIFFERENT size differs: the object's function "?fn_00446550@S3@@QAEXPAUS4@@@Z" is 1120 bytes, declared 1187; DISTANCE order=247 size=67 slots=4 regs_local=11 regs_eval=36 bytes=823
// OPEN: tried: Reddington draft or search.
extern "C" int __cdecl strcmp(const char *, const char *);
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" void *__cdecl memset(void *, int, unsigned int);
extern "C" int __cdecl memcmp(const void *, const void *, unsigned int);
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
struct S1 { int f0; };
struct S2 { int fn_00445600(S8 *); };
struct S3 { int unk0; int unk4; int unk8; unsigned char fc; char unkd; short unke; int unk10; int unk14; int f18; unsigned char f1c; char unk1d; short unk1e; S1 *f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; void fn_00446550(S4 *); };
struct S4 { unsigned char f0; };
struct S5 { unsigned char f0; };
struct S6 { unsigned char f0; };
struct S7 { int f0; };
struct S8 { S1 *f0; };
struct S9 { S6 *f0; };
struct S10 { int f0; };
struct S11 { int unk0; S1 *f4; S1 *f8; int fc; int unk10; int unk14; };
extern int g_00541960;
extern int g_0054198c;
int fn_00445da0(S8 *, int);
int fn_00445e10(int, S7 *);
S1 *fn_005272b0(int);
int fn_005273d0(S1 *);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(S1 *);
int __stdcall fn_005279b0(int);
int __stdcall fn_005279b6(S11 *, int);
int __stdcall fn_005279bc(int);
int fn_005279c2(void);
int fn_005279c8(void);
int __stdcall fn_00528180(int, int, int, int, int);
extern "C" __declspec(dllimport) char atoi(int);
extern "C" __declspec(dllimport) S5 *strchr(S1 *, int);
void fn_00444f50(void);
void fn_00444fd0(void);

void S3::fn_00446550(S4 *p1)
{
    S1 *v0;
    int v1;
    S1 *v2;
    int v3;
    S5 *v4;
    S6 *v5;
    S5 *v9;
    S6 *v10;
    S1 *v11;
    S1 *v12;
    S5 *v14;
    int v17;
    int v18;
    int v19;
    unsigned char v21;
    int v22;
    S1 *v23;
    int v25;
    int v26;
    int v27;
    S7 loc40;
    S8 loc36;
    S9 loc32;
    S10 loc28;
    S11 loc24;

    fn_00527776();
    fn_00527776();
    v0 = fn_005272b0(strlen((const char *)p1) + 1);
    loc36.f0 = v0;
    loc24.f4 = v0;
    strcpy((char *)v0, (char *)(v1 - (strlen((const char *)p1) + 1)));
    v2 = loc36.f0;
    v3 = 1;
    do {
        v4 = strchr(v2, 0xa);
        v4->f0 = 0;
        fn_005277d6(loc36.f0);
        fn_005279c8();
        fn_005279c2();
        v5 = loc32.f0;
        if (*(int *)((char *)v5 - 8) <= 0) {
            goto L0044661c;
        }
        if (v5->f0 == 0x3b) {
            goto L0044661c;
        }
        v3 = 0;
L0044661c:
        v2 = (S1 *)((int)v4 + 1);
        loc36.f0 = v2;
    } while (v3 != 0);
    fn_005279b0(fn_005279b6((S11 *)&p1, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    this->fc = atoi(loc28.f0);
    p1 = (S4 *)1;
    v11 = loc36.f0;
    do {
        v9 = strchr(v11, 0xa);
        v9->f0 = 0;
        fn_005277d6(loc36.f0);
        fn_005279c8();
        fn_005279c2();
        v10 = loc32.f0;
        if (*(int *)((char *)v10 - 8) > 0) {
            if (v10->f0 == 0x3b) {
                goto L004466d5;
            }
            p1 = 0;
        }
L004466d5:
        v11 = (S1 *)((int)v9 + 1);
        loc36.f0 = v11;
    } while (p1 != 0);
    fn_005279b0(fn_005279b6((S11 *)&p1, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    this->f3c = atoi(loc28.f0);
    fn_00527776();
    fn_00527776();
    v12 = loc36.f0;
    v19 = 1;
    do {
        v14 = strchr(v12, 0xa);
        v14->f0 = 0;
        fn_005277d6(loc36.f0);
        fn_005279c8();
        fn_005279c2();
        if (*(int *)((char *)p1 - 8) <= 0) {
            goto L004467a3;
        }
        if (p1->f0 == 0x3b) {
            goto L004467a3;
        }
        v19 = 0;
L004467a3:
        v12 = (S1 *)((int)v14 + 1);
        loc36.f0 = v12;
    } while (v19 != 0);
    fn_005279b0(fn_005279b6(&loc24, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    v17 = atoi(loc40.f0);
    this->f1c = (char)v17;
    if ((unsigned char)(char)v17 <= 0) {
        goto L00446918;
    }
    this->f20 = fn_005272b0(((v17 & 0xff) * 3) << 2);
    if ((unsigned char)this->f1c <= 0) {
        goto L00446918;
    }
    v18 = 0;
    for (;;) {
        fn_00445da0(&loc36, (int)&p1);
        fn_005279b0(fn_005279b6(&loc24, fn_005279bc(0x3d) + 1));
        fn_005275de();
        fn_005279c8();
        fn_005279c2();
        ((char *)this->f20)[v18 + 8] = atoi(loc40.f0);
        fn_00445da0(&loc36, (int)&p1);
        fn_00445e10((int)&p1, &loc40);
        ((char *)this->f20)[v18] = atoi(loc40.f0);
        fn_00445da0(&loc36, (int)&p1);
        fn_00445e10((int)&p1, &loc40);
        v19 = v19 + 1;
        // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
        *(int *)((char *)((int)this->f20 + v18) + 4) = atoi(loc40.f0);
        if (v19 >= this->f1c) {
            break;
        }
        v18 = v18 + 0xc;
    }
L00446918:
    fn_005275de();
    fn_005275de();
    v21 = this->fc;
    if ((unsigned char)v21 <= 0) {
        goto L004469b2;
    }
    v22 = v21;
    v23 = fn_005272b0(v22 * 3 * 5 * 4 + 4);
    loc24.f8 = v23;
    if (v23) {
        v25 = (int)v23 + 4;
        v23->f0 = v22;
        fn_00528180(v25, 0x3c, v22, (int)fn_00444f50, (int)fn_00444fd0);
        goto L00446981;
    }
    v25 = 0;
L00446981:
    this->f18 = v25;
    v27 = 0;
    for (v26 = 0; v26 < this->fc; v26 = v26 + 1, v27 = v27 + 0x3c) {
        ((S2 *)(v27 + this->f18))->fn_00445600(&loc36);
    }
L004469b2:
    fn_005273d0(loc24.f4);
    fn_005275de();
    fn_005275de();
}

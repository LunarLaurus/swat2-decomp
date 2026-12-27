// 0x00407dd0 OPEN flags=/O2 size=168
// OPEN: DIFFERENT size differs: the object's function "?fn_00407dd0@S1@@QAEHH@Z" is 144 bytes, declared 168; DISTANCE order=36 size=24 slots=1 regs_local=0 regs_eval=1 bytes=90
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10[17]; int f54; int unk58; int f5c; int fn_00407dd0(int); int fn_004082d0(S2 *, int); };
struct S2 { int f0; int f4; int f8; };
extern int g_005d2090;
extern int g_005d20ac;
extern int g_005d20b0;
extern int g_005d20b4;
int fn_00406ac0(int, int);
int __stdcall fn_0052764a(S1 *, int);

int S1::fn_00407dd0(int p1)
{
    int v0;
    int v1;
    int v2;
    S2 loc12;

    v0 = fn_0052764a(this, 0);
    if (!v0) {
        v2 = v0;
        return v2;
    }
    loc12.f4 = this->fc;
    v1 = this->f5c;
    loc12.f0 = 0x43;
    this->f54 = p1;
    if ((unsigned int)v1 > 3) {
        goto L00407e51;
    }
    switch (v1) {
    case 0:
        goto L00407e0c;
    case 1:
        loc12.f8 = fn_00406ac0(p1, g_005d20b0);
        goto L00407e51;
    case 2:
        loc12.f8 = fn_00406ac0(p1, g_005d20b4);
        goto L00407e51;
    case 3:
        loc12.f8 = p1;
L00407e51:
        v2 = this->fn_004082d0(&loc12, 0xc);
        return v2;
    }
L00407e0c:
    loc12.f8 = fn_00406ac0(p1, g_005d20ac);
    goto L00407e51;
}

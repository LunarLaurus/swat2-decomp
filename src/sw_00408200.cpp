// 0x00408200 OPEN flags=/O2 size=194
// OPEN: DIFFERENT size differs: the object's function "?fn_00408200@S1@@QAEXH@Z" is 176 bytes, declared 194; DISTANCE order=58 size=18 slots=1 regs_local=7 regs_eval=4 bytes=142
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int f38; int f3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int f54; int unk58; int f5c; int fn_00408190(void); void fn_00408200(int); };
struct S2 { S3 *f0; };
struct S3 { int unk0[20]; int f50; };
extern int g_005d2090;
extern int g_005d20ac;
extern int g_005d20b0;
extern int g_005d20b4;
extern S2 *g_005d20e0;
int fn_00406ac0(int, int);
int __stdcall fn_0052764a(S1 *, int);
int fn_00528170(void);

void S1::fn_00408200(int p1)
{
    int v0;
    int v1;
    int v2;
    int v5;
    S2 *v7;
    int v9;
    int v10;
    int v11;
    S3 *v12;

    if (!fn_0052764a(this, 0)) {
        goto L004082b8;
    }
    v0 = this->f38;
    this->f38 = p1;
    v1 = this->f3c;
    v2 = p1 - v0;
    if ((unsigned int)v2 <= (unsigned int)v1) {
        goto L0040823b;
    }
    this->f3c = 0;
    v2 = v1;
    goto L00408240;
L0040823b:
    this->f3c = v1 - v2;
L00408240:
    v5 = 0;
    v7 = g_005d20e0;
    this->f54 -= fn_00528170();
    if (this->f54 >= 0) {
        goto L00408267;
    }
    this->f54 = 0;
L00408267:
    if (this->f4 != 0) {
        goto L004082a9;
    }
    v9 = this->f5c;
    v10 = v9 - 0;
    if (!v10) {
        goto L0040828b;
    }
    switch (v10) {
    case 2:
        goto L00408279;
    case 1:
        goto L00408282;
    default:
        goto L004082a9;
    }
L00408279:
    v11 = g_005d20b4;
    v12 = v7->f0;
    goto L00408292;
L00408282:
    v11 = g_005d20b0;
    v12 = v7->f0;
    goto L00408292;
L0040828b:
    v11 = g_005d20ac;
    v12 = v7->f0;
L00408292:
    ((int (__stdcall *)(int, int))v12->f50)(this->f10, fn_00406ac0(this->f54, v11));
L004082a9:
    if (this->f3c != 0) {
        goto L004082b8;
    }
    this->f34 = 0;
    this->fn_00408190();
L004082b8:
    ;
}

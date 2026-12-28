// 0x00406780 MATCH flags=/O2 /MD size=43
// Names are guesses.
class CRoundMessenger;
struct CRoundMessenger_v { virtual void vf0(); virtual void Send(void *, int); };
class __declspec(dllimport) CRoundMessenger { public: virtual void vf0(); virtual void Send(void *, int); };
__declspec(dllimport) CRoundMessenger *GetMessenger(void);
struct Msg { int type; int value; };

void fn_00406780(int value)
{
    Msg m;
    m.type = 0x5f;
    m.value = value;
    GetMessenger()->Send(&m, sizeof(m));
}

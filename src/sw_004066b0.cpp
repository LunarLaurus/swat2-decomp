// 0x004066b0 MATCH flags=/O2 size=31
class CRoundMessenger { public: virtual void Unknown0(); virtual void Send(void *data, int size); };
__declspec(dllimport) CRoundMessenger * GetMessenger(void);
// The method name is a guess.

void fn_004066b0()
{
    int type = 0x5b;
    GetMessenger()->Send(&type, sizeof(type));
}

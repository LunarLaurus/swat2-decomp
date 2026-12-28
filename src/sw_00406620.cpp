// 0x00406620 MATCH flags=/O2 size=71
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); };
class CRoundMessenger { public: virtual void Unknown0(); virtual void Send(void *data, int size); };
__declspec(dllimport) CRoundMessenger * GetMessenger(void);
// The message type, the class and method names except the imported ones are guesses.
struct ObjectValueMessage { int type; unsigned long id_a; unsigned long id_b; int value; };

void fn_00406620(CGraphicalObject *object, int value)
{
    ObjectValueMessage *message = new ObjectValueMessage;
    object->GetID(&message->id_a, &message->id_b);
    message->type = 0x59;
    message->value = value;
    GetMessenger()->Send(message, sizeof(*message));
    delete message;
}

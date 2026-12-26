
/* ==== ios::init @ 10032eb0 ==== 
 * signature: void __thiscall init(ios * this, streambuf * param_1)
 * body: 10032eb0-10032ee0
 * note: Library Function - Single Match  protected: void __thiscall ios::init(class streambuf *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall ios::init(class streambuf *)
   
   Library: Visual Studio 1998 Release */

void __thiscall ios::init(ios *this,streambuf *param_1)

{
  if ((*(int *)(this + 0x1c) != 0) && (*(undefined4 **)(this + 4) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(this + 4))(1);
  }
  *(streambuf **)(this + 4) = param_1;
  if (param_1 != (streambuf *)0x0) {
    *(uint *)(this + 8) = *(uint *)(this + 8) & 0xfffffffb;
    return;
  }
  *(uint *)(this + 8) = *(uint *)(this + 8) | 4;
  return;
}



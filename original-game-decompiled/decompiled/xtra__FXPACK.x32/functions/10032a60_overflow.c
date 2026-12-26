
/* ==== filebuf::overflow @ 10032a60 ==== 
 * signature: int __thiscall overflow(filebuf * this, int param_1)
 * body: 10032a60-10032aeb
 * note: Library Function - Single Match  public: virtual int __thiscall filebuf::overflow(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall filebuf::overflow(int)
   
   Library: Visual Studio 1998 Release */

int __thiscall filebuf::overflow(filebuf *this,int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = streambuf::allocate((streambuf *)this);
  if (iVar2 == -1) {
    return -1;
  }
  iVar2 = FUN_10032c30((int)this);
  if (iVar2 == -1) {
    return -1;
  }
  if (*(int *)(this + 8) == 0) {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x14);
  }
  if (param_1 != -1) {
    if ((*(int *)(this + 8) == 0) &&
       (puVar1 = *(undefined1 **)(this + 0x1c), puVar1 < *(undefined1 **)(this + 0x20))) {
      *(undefined1 **)(this + 0x1c) = puVar1 + 1;
      *puVar1 = (char)param_1;
    }
    else {
      iVar2 = __write(*(int *)(this + 0x4c),&param_1,1);
      if (iVar2 != 1) {
        return -1;
      }
    }
  }
  return 1;
}



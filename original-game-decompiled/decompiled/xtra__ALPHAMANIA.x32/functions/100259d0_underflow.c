
/* ==== filebuf::underflow @ 100259d0 ==== 
 * signature: int __thiscall underflow(filebuf * this)
 * body: 100259d0-10025a90
 * note: Library Function - Single Match  public: virtual int __thiscall filebuf::underflow(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall filebuf::underflow(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall filebuf::underflow(filebuf *this)

{
  void *_DstBuf;
  byte *pbVar1;
  int iVar2;
  uint _MaxCharCount;
  byte local_1;
  
  if (*(byte **)(this + 0x28) < *(byte **)(this + 0x2c)) {
    return (uint)**(byte **)(this + 0x28);
  }
  iVar2 = streambuf::allocate((streambuf *)this);
  if (iVar2 == -1) {
    return -1;
  }
  iVar2 = FUN_10025b10((int)this);
  if (iVar2 == -1) {
    return -1;
  }
  if (*(int *)(this + 8) != 0) {
    iVar2 = __read(*(int *)(this + 0x4c),&local_1,1);
    if (iVar2 < 1) {
      return -1;
    }
    return (uint)local_1;
  }
  _DstBuf = *(void **)(this + 0x10);
  if (_DstBuf < *(void **)(this + 0x14)) {
    _MaxCharCount = (int)*(void **)(this + 0x14) - (int)_DstBuf;
  }
  else {
    _MaxCharCount = 0;
  }
  iVar2 = __read(*(int *)(this + 0x4c),_DstBuf,_MaxCharCount);
  if (iVar2 < 1) {
    return -1;
  }
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  pbVar1 = *(byte **)(this + 0x10);
  *(byte **)(this + 0x24) = pbVar1;
  *(byte **)(this + 0x28) = pbVar1;
  *(byte **)(this + 0x2c) = pbVar1 + iVar2;
  return (uint)*pbVar1;
}



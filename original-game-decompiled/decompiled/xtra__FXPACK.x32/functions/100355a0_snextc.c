
/* ==== streambuf::snextc @ 100355a0 ==== 
 * signature: int __thiscall snextc(streambuf * this)
 * body: 100355a0-100355ed
 * note: Library Function - Single Match  public: int __thiscall streambuf::snextc(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall streambuf::snextc(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall streambuf::snextc(streambuf *this)

{
  int iVar1;
  byte *pbVar2;
  
  if (*(int *)(this + 8) != 0) {
    if (*(int *)(this + 0xc) == -1) {
      (**(code **)(*(int *)this + 0x20))();
    }
    iVar1 = (**(code **)(*(int *)this + 0x20))();
    *(int *)(this + 0xc) = iVar1;
    return iVar1;
  }
  if ((*(uint *)(this + 0x2c) == 0) || (*(uint *)(this + 0x2c) <= *(uint *)(this + 0x28))) {
    (**(code **)(*(int *)this + 0x20))();
  }
  pbVar2 = (byte *)(*(int *)(this + 0x28) + 1);
  *(byte **)(this + 0x28) = pbVar2;
  if (*(byte **)(this + 0x2c) <= pbVar2) {
    iVar1 = (**(code **)(*(int *)this + 0x20))();
    return iVar1;
  }
  return (uint)*pbVar2;
}



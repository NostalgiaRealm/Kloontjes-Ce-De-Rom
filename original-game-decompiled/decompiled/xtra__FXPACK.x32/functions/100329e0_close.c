
/* ==== filebuf::close @ 100329e0 ==== 
 * signature: filebuf * __thiscall close(filebuf * this)
 * body: 100329e0-10032a54
 * note: Library Function - Single Match  public: class filebuf * __thiscall filebuf::close(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class filebuf * __thiscall filebuf::close(void)
   
   Library: Visual Studio 1998 Release */

filebuf * __thiscall filebuf::close(filebuf *this)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(this + 0x4c) == -1) {
    return (filebuf *)0x0;
  }
  if (*(int *)(this + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(this + 0x34));
  }
  iVar1 = (**(code **)(*(int *)this + 4))();
  iVar2 = __close(*(int *)(this + 0x4c));
  if ((iVar2 != -1) && (iVar1 != -1)) {
    *(undefined4 *)(this + 0x4c) = 0xffffffff;
    if (*(int *)(this + 0x30) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + 0x34));
    }
    return this;
  }
  if (*(int *)(this + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(this + 0x34));
  }
  return (filebuf *)0x0;
}



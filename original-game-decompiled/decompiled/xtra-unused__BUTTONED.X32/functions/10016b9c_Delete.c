
/* ==== CException::Delete @ 10016b9c ==== 
 * signature: void __thiscall Delete(CException * this)
 * body: 10016b9c-10016bad
 * note: Library Function - Single Match  public: void __thiscall CException::Delete(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CException::Delete(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CException::Delete(CException *this)

{
  if ((0 < *(int *)(this + 4)) && (this != (CException *)0x0)) {
    (**(code **)(*(int *)this + 4))(1);
  }
  return;
}



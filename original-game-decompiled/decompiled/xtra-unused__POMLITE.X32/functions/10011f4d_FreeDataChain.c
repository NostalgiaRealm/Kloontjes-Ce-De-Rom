
/* ==== CPlex::FreeDataChain @ 10011f4d ==== 
 * signature: void __thiscall FreeDataChain(CPlex * this)
 * body: 10011f4d-10011f64
 * note: Library Function - Single Match  public: void __thiscall CPlex::FreeDataChain(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CPlex::FreeDataChain(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPlex::FreeDataChain(CPlex *this)

{
  CPlex *pCVar1;
  
  while (this != (CPlex *)0x0) {
    pCVar1 = *(CPlex **)this;
    FUN_1000b78a((int)this);
    this = pCVar1;
  }
  return;
}



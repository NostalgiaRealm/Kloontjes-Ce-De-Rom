
/* ==== FUN_10012640 @ 10012640 ==== 
 * signature: DWORD * __thiscall FUN_10012640(void * this, int param_1)
 * body: 10012640-10012691
 */

DWORD * __thiscall FUN_10012640(void *this,int param_1)

{
  DWORD DVar1;
  
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x1c) = 4;
  *(undefined4 *)((int)this + 0xc) = 1;
  if (param_1 == 0) {
    *(undefined4 *)this = 0xffffffff;
  }
  else {
    DVar1 = TlsAlloc();
    *(DWORD *)this = DVar1;
    if (DVar1 == 0xffffffff) {
      FUN_1000a53e();
    }
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return this;
}



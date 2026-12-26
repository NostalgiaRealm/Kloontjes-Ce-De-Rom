
/* ==== FUN_1001a1d1 @ 1001a1d1 ==== 
 * signature: bool __thiscall FUN_1001a1d1(void * this, LPCSTR param_1)
 * body: 1001a1d1-1001a1f0
 */

bool __thiscall FUN_1001a1d1(void *this,LPCSTR param_1)

{
  HACCEL pHVar1;
  
  pHVar1 = LoadAcceleratorsA(DAT_10021e48,param_1);
  *(HACCEL *)((int)this + 0x3c) = pHVar1;
  return (bool)('\x01' - (pHVar1 == (HACCEL)0x0));
}



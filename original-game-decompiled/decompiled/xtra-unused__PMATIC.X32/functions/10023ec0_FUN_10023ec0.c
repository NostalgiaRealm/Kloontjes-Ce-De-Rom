
/* ==== FUN_10023ec0 @ 10023ec0 ==== 
 * signature: bool __thiscall FUN_10023ec0(void * this, LPCSTR param_1)
 * body: 10023ec0-10023edf
 */

bool __thiscall FUN_10023ec0(void *this,LPCSTR param_1)

{
  HACCEL pHVar1;
  
  pHVar1 = LoadAcceleratorsA(DAT_1002ae48,param_1);
  *(HACCEL *)((int)this + 0x3c) = pHVar1;
  return (bool)('\x01' - (pHVar1 == (HACCEL)0x0));
}



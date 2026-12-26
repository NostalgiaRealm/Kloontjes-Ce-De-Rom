
/* ==== FUN_00500e6e @ 00500e6e ==== 
 * signature: undefined8 __stdcall FUN_00500e6e(uint param_1)
 * body: 00500e6e-00500ea7
 */

undefined8 FUN_00500e6e(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0x40000) == 0) {
    if ((param_1 & 0x800000) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = GetSystemMetrics(5);
    }
  }
  else {
    iVar1 = GetSystemMetrics(0x20);
  }
  return CONCAT44(iVar1,iVar1);
}



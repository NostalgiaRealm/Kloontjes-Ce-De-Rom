
/* ==== FUN_10007bf0 @ 10007bf0 ==== 
 * signature: uint __stdcall FUN_10007bf0(undefined4 * param_1, LONG param_2)
 * body: 10007bf0-10007c13
 */

uint FUN_10007bf0(undefined4 *param_1,LONG param_2)

{
  DWORD DVar1;
  
  DVar1 = SetFilePointer((HANDLE)*param_1,param_2,(PLONG)0x0,0);
  return -(uint)(DVar1 == 0xffffffff) & 0x80040014;
}



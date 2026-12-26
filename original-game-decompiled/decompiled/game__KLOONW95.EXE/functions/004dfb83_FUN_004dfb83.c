
/* ==== FUN_004dfb83 @ 004dfb83 ==== 
 * signature: undefined1 * __stdcall FUN_004dfb83(LPCSTR param_1, undefined1 * param_2)
 * body: 004dfb83-004dfbb2
 */

undefined1 * FUN_004dfb83(LPCSTR param_1,undefined1 *param_2)

{
  uint uVar1;
  
  uVar1 = lstrlenA(param_1);
  FID_conflict__memcpy(param_2 + 1,param_1,uVar1 & 0xffff);
  *param_2 = (char)uVar1;
  return param_2;
}



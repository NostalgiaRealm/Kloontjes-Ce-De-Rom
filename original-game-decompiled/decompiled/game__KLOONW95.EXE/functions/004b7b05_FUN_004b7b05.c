
/* ==== FUN_004b7b05 @ 004b7b05 ==== 
 * signature: uint __stdcall FUN_004b7b05(HMENU param_1, short param_2)
 * body: 004b7b05-004b7b28
 */

uint FUN_004b7b05(HMENU param_1,short param_2)

{
  UINT UVar1;
  
  UVar1 = GetMenuState(param_1,(int)(short)(param_2 + -1),0x400);
  return UVar1 & 0xffffff08;
}



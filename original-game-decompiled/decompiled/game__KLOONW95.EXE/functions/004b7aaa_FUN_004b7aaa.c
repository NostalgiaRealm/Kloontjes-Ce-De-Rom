
/* ==== FUN_004b7aaa @ 004b7aaa ==== 
 * signature: bool __stdcall FUN_004b7aaa(HMENU param_1, short param_2)
 * body: 004b7aaa-004b7ad4
 */

bool FUN_004b7aaa(HMENU param_1,short param_2)

{
  UINT UVar1;
  
  UVar1 = GetMenuState(param_1,(int)(short)(param_2 + -1),0x400);
  return (UVar1 & 2) == 0;
}



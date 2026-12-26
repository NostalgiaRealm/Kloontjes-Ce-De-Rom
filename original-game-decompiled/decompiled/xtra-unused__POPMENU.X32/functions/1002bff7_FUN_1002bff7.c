
/* ==== FUN_1002bff7 @ 1002bff7 ==== 
 * signature: HMENU __stdcall FUN_1002bff7(HMENU param_1, short param_2)
 * body: 1002bff7-1002c02b
 */

HMENU FUN_1002bff7(HMENU param_1,short param_2)

{
  HMENU pHVar1;
  
  pHVar1 = GetSubMenu(param_1,param_2 + -1);
  return pHVar1;
}



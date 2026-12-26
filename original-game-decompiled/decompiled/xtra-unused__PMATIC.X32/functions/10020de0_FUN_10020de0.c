
/* ==== FUN_10020de0 @ 10020de0 ==== 
 * signature: undefined __stdcall FUN_10020de0(HDC param_1, HGDIOBJ param_2)
 * body: 10020de0-10020df6
 */

void FUN_10020de0(HDC param_1,HGDIOBJ param_2)

{
  HGDIOBJ pvVar1;
  
  pvVar1 = SelectObject(param_1,param_2);
  FUN_1002163b(pvVar1);
  return;
}



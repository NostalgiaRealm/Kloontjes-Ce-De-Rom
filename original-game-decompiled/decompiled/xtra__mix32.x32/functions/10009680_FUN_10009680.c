
/* ==== FUN_10009680 @ 10009680 ==== 
 * signature: HRESULT __stdcall FUN_10009680(undefined4 param_1, LPDATAOBJECT * param_2)
 * body: 10009680-10009699
 */

HRESULT FUN_10009680(undefined4 param_1,LPDATAOBJECT *param_2)

{
  HRESULT HVar1;
  HRESULT HVar2;
  
  HVar1 = OleGetClipboard(param_2);
  HVar2 = 0;
  if (HVar1 != 0) {
    HVar2 = HVar1;
  }
  return HVar2;
}



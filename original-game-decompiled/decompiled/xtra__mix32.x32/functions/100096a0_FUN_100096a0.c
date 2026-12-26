
/* ==== FUN_100096a0 @ 100096a0 ==== 
 * signature: HRESULT __stdcall FUN_100096a0(undefined4 param_1, LPDATAOBJECT param_2)
 * body: 100096a0-100096b9
 */

HRESULT FUN_100096a0(undefined4 param_1,LPDATAOBJECT param_2)

{
  HRESULT HVar1;
  HRESULT HVar2;
  
  HVar1 = OleSetClipboard(param_2);
  HVar2 = 0;
  if (HVar1 != 0) {
    HVar2 = HVar1;
  }
  return HVar2;
}



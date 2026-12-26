
/* ==== FUN_1000f630 @ 1000f630 ==== 
 * signature: HRESULT __stdcall FUN_1000f630(int param_1, BOOL param_2)
 * body: 1000f630-1000f653
 */

HRESULT FUN_1000f630(int param_1,BOOL param_2)

{
  HRESULT HVar1;
  HRESULT HVar2;
  
  HVar1 = CoLockObjectExternal(*(LPUNKNOWN *)(param_1 + 4),param_2,1);
  HVar2 = 0;
  if (HVar1 != 0) {
    HVar2 = HVar1;
  }
  return HVar2;
}



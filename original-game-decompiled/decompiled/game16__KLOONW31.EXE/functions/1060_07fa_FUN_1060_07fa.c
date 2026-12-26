
/* ==== FUN_1060_07fa @ 1060:07fa ==== 
 * signature: undefined1 __stdcall16far FUN_1060_07fa(undefined2 param_1, uint param_2, int param_3)
 * body: 1060:07fa-1060:081d
 */

undefined1 __stdcall16far FUN_1060_07fa(undefined2 param_1,uint param_2,int param_3)

{
  uint uVar1;
  int in_DX;
  undefined1 local_3;
  
  local_3 = 0;
  uVar1 = FUN_1060_0784();
  if ((param_3 <= in_DX) && ((param_3 < in_DX || (param_2 < uVar1)))) {
    local_3 = 1;
  }
  return local_3;
}



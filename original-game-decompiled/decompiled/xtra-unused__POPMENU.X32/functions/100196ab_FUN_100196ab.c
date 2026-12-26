
/* ==== FUN_100196ab @ 100196ab ==== 
 * signature: undefined4 __stdcall FUN_100196ab(uint param_1, uint param_2, uint param_3)
 * body: 100196ab-100196fd;10019703-10019755
 */

undefined4 FUN_100196ab(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = FUN_10019756(param_3,1,0,2,3);
  if ((iVar1 - param_1) % (param_1 % param_2) == 0) {
    if ((iVar1 - param_1) / (param_1 % param_2) - param_2 < 20000) {
      local_c = 1;
    }
    else {
      local_c = 0;
    }
  }
  return local_c;
}



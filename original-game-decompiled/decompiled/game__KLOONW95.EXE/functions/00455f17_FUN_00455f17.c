
/* ==== FUN_00455f17 @ 00455f17 ==== 
 * signature: undefined __stdcall FUN_00455f17(short * param_1, undefined4 * param_2)
 * body: 00455f17-00455f43
 */

void FUN_00455f17(short *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*param_1 == -1) {
    iVar1 = FUN_00455e7c(param_1[1]);
    FUN_00455c3d(iVar1,param_2);
  }
  else {
    FUN_00455f05((undefined4 *)param_1,param_2);
  }
  return;
}



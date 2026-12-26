
/* ==== FUN_1002a788 @ 1002a788 ==== 
 * signature: undefined __cdecl FUN_1002a788(uint * param_1, uint * param_2)
 * body: 1002a788-1002a7e5
 */

void __cdecl FUN_1002a788(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1002a75d(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_1002a75d(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_1002a75d(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_1002a75d(param_1[2],param_2[2],param_1 + 2);
  return;
}



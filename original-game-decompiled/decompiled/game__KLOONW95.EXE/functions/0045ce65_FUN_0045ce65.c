
/* ==== FUN_0045ce65 @ 0045ce65 ==== 
 * signature: undefined __stdcall FUN_0045ce65(undefined4 * param_1, int param_2, int param_3)
 * body: 0045ce65-0045ce9a
 */

void FUN_0045ce65(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  piVar1 = (int *)FUN_00426c6e(param_1);
  iVar2 = FUN_00422619(piVar1,param_3,param_2,&local_8);
  if (iVar2 != -1) {
    FUN_00422694(piVar1,local_8);
  }
  return;
}



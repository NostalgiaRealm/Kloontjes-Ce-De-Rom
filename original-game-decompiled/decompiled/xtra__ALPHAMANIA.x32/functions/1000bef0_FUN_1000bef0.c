
/* ==== FUN_1000bef0 @ 1000bef0 ==== 
 * signature: int __stdcall FUN_1000bef0(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000bef0-1000bf43
 */

int FUN_1000bef0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_8 [2];
  
  uStack_10 = param_4;
  uStack_14 = param_3;
  iVar2 = (**(code **)(*param_2 + 8))(local_8);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(local_8[0] + 4) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,0x11,&uStack_14);
    }
    FUN_10020a10(param_2,&uStack_14);
  }
  return iVar2;
}



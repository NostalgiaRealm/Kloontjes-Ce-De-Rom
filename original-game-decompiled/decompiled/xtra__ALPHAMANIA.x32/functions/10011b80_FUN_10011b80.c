
/* ==== FUN_10011b80 @ 10011b80 ==== 
 * signature: undefined4 __stdcall FUN_10011b80(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 * param_7)
 * body: 10011b80-10011be7
 */

undefined4
FUN_10011b80(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(param_5 + 4);
  *param_7 = 1;
  if (param_4 - param_2 != -1) {
    return 0x800407e5;
  }
  iVar3 = param_3 + param_4 * 8;
  iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,iVar3,local_4);
  if (iVar2 != 0) {
    return 0x800407d9;
  }
  *(int *)(*(int *)(unaff_ESI + 4) + 0x38) = iVar3;
  return 0;
}




/* ==== FUN_1002ed90 @ 1002ed90 ==== 
 * signature: undefined __stdcall FUN_1002ed90(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 1002ed90-1002edd5
 */

void FUN_1002ed90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  piVar2 = *(int **)(param_6 + 4);
  iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,param_3);
  if (iVar1 == 0) {
    (&local_4)[local_4 * 3] = (int)piVar2;
    *(undefined4 *)(&stack0x00000000 + local_4 * 0xc) = param_2;
    (&param_1)[local_4 * 3] = param_1;
  }
  return;
}



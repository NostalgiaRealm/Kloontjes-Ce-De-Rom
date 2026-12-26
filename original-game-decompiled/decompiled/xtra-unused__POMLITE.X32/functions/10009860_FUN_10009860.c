
/* ==== FUN_10009860 @ 10009860 ==== 
 * signature: undefined __fastcall FUN_10009860(int param_1)
 * body: 10009860-100098bf
 */

void __fastcall FUN_10009860(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  void *this;
  int iVar3;
  
  piVar1 = (int *)FUN_10006890(*DAT_1002a0bc);
  uVar2 = (**(code **)(*piVar1 + 0x38))(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  piVar1 = (int *)FUN_10006890(*DAT_1002a0bc);
  uVar2 = (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x38));
  iVar3 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  this = (void *)FUN_10006890(*DAT_1002a0bc);
  FUN_1001748a(this,iVar3);
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 4))(1);
  }
  return;
}



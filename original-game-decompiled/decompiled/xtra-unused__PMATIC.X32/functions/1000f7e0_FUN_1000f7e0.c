
/* ==== FUN_1000f7e0 @ 1000f7e0 ==== 
 * signature: undefined __fastcall FUN_1000f7e0(int param_1)
 * body: 1000f7e0-1000f83f
 */

void __fastcall FUN_1000f7e0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  void *this;
  int iVar3;
  
  piVar1 = (int *)FUN_1000c7f0(*DAT_1003431c);
  uVar2 = (**(code **)(*piVar1 + 0x38))(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  piVar1 = (int *)FUN_1000c7f0(*DAT_1003431c);
  uVar2 = (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x38));
  iVar3 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  this = (void *)FUN_1000c7f0(*DAT_1003431c);
  FUN_10020fbf(this,iVar3);
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 4))(1);
  }
  return;
}



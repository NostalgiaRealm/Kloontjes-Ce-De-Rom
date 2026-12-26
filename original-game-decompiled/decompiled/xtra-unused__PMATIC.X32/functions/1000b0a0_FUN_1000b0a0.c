
/* ==== FUN_1000b0a0 @ 1000b0a0 ==== 
 * signature: undefined __fastcall FUN_1000b0a0(int param_1)
 * body: 1000b0a0-1000b0fd
 */

void __fastcall FUN_1000b0a0(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x20);
  pvVar1 = (void *)FUN_1000c7f0(*DAT_1003431c);
  uVar2 = FUN_10020e43(pvVar1,iVar3);
  iVar3 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  pvVar1 = (void *)FUN_1000c7f0(*DAT_1003431c);
  iVar3 = FUN_10020ea3(pvVar1,iVar3);
  *(int *)(param_1 + 0x24) = iVar3;
  FUN_10021683(iVar3);
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))(1);
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))(1);
  }
  return;
}



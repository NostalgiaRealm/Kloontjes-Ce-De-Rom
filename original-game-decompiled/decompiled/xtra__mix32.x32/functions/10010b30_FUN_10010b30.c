
/* ==== FUN_10010b30 @ 10010b30 ==== 
 * signature: int __stdcall FUN_10010b30(int param_1)
 * body: 10010b30-10010bd2
 */

int FUN_10010b30(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EBP;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x20);
  local_4 = 0;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1001b4a8,&DAT_1001b558,&local_4);
  if (iVar4 == 0) {
    FUN_1000fac0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),(int *)(*(int *)(param_1 + 4) + 0x1c)
                );
    iVar4 = (**(code **)(*unaff_EBP + 0xc))(unaff_EBP,*(int *)(param_1 + 4) + 0x1c);
    if (iVar4 == 0) {
      while (puVar1 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)*puVar1;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0xc);
        (**(code **)(*piVar2 + 0x10))(piVar2,puVar1);
        puVar1 = puVar3;
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      iVar4 = 0;
    }
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  return iVar4;
}



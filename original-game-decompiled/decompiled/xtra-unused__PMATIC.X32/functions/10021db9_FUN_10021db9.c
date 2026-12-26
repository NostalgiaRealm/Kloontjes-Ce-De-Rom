
/* ==== FUN_10021db9 @ 10021db9 ==== 
 * signature: undefined __fastcall FUN_10021db9(int param_1)
 * body: 10021db9-10021e2d
 */

void __fastcall FUN_10021db9(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    piVar1 = (int *)(param_1 + 0x24);
    iVar3 = *piVar1;
    if ((iVar3 == 0) || (*(int *)(param_1 + 0x1c) != iVar3)) {
      piVar2 = (int *)(param_1 + 0x1c);
      if (*(int *)(param_1 + 8) == 0) {
        (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(iVar3,*piVar2 - iVar3);
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(2,*piVar2 - iVar3,0,0);
        (**(code **)(**(int **)(param_1 + 0x18) + 0x48))
                  (1,*(undefined4 *)(param_1 + 0x14),piVar1,param_1 + 0x20);
      }
      *piVar2 = *piVar1;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
              (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x20),1);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
  }
  return;
}



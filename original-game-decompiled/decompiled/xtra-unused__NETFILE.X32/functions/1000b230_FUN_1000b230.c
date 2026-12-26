
/* ==== FUN_1000b230 @ 1000b230 ==== 
 * signature: undefined __stdcall FUN_1000b230(int param_1)
 * body: 1000b230-1000b358
 */

void FUN_1000b230(int param_1)

{
  int iVar1;
  int *unaff_EBX;
  int *unaff_ESI;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_4 [4];
  
  puVar3 = local_4;
  piVar2 = *(int **)(param_1 + 0x2c);
  iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2);
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_10004970(*(int *)(param_1 + 0x2c),(undefined4 *)&stack0xffffffec);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x28))(*(int **)(param_1 + 0x4c),0);
      if (iVar1 == 0) {
        (**(code **)(**(int **)(param_1 + 0x2c) + 0x10))(*(int **)(param_1 + 0x2c));
        (**(code **)(**(int **)(param_1 + 0x2c) + 8))(*(int **)(param_1 + 0x2c));
        *(undefined1 **)(param_1 + 0x2c) = puVar3;
        uVar4 = 0;
        iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x18))
                          (*(int **)(param_1 + 0x4c),&stack0xffffffe8);
        if (iVar1 == 0) {
          iVar1 = FUN_1000a970(param_1,unaff_EBX);
          (**(code **)(*unaff_EBX + 8))(unaff_EBX,piVar2,uVar4);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))(*(int **)(param_1 + 0x2c),0,2);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))(*(int **)(param_1 + 0x2c),0);
              if (iVar1 == 0) {
                iVar1 = thunk_FUN_100081e0(*(int *)(param_1 + 0x50),*(int **)(param_1 + 0x2c));
              }
            }
          }
        }
      }
    }
  }
  piVar2 = *(int **)(param_1 + 0x5c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 4;
    return;
  }
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 5;
  return;
}



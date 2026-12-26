
/* ==== FUN_1000b7c0 @ 1000b7c0 ==== 
 * signature: undefined __stdcall FUN_1000b7c0(int param_1)
 * body: 1000b7c0-1000b810
 */

void FUN_1000b7c0(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(iVar1 + 0x2c) + 8))(*(int **)(iVar1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    (**(code **)(**(int **)(iVar1 + 0x4c) + 8))(*(int **)(iVar1 + 0x4c));
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    (**(code **)(**(int **)(iVar1 + 0x50) + 8))(*(int **)(iVar1 + 0x50));
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 5;
    *(undefined4 *)(iVar1 + 0x20) = unaff_ESI;
  }
  return;
}



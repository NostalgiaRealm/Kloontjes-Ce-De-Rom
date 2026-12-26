
/* ==== FUN_10005430 @ 10005430 ==== 
 * signature: int __stdcall FUN_10005430(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 10005430-100054dd
 */

int FUN_10005430(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int **ppiStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 **ppuStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  int *piStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  undefined1 local_14 [4];
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  if (param_3 == 0) {
    return -0x7ffbffff;
  }
  iStack_24 = *(int *)(param_3 + 0x4c);
  if (iStack_24 == 0) {
    return -0x7ffbffff;
  }
  piStack_28 = *(int **)(param_3 + 0x24);
  puStack_20 = local_14;
  puStack_2c = (undefined1 *)0x1000546d;
  iVar1 = (**(code **)(*piStack_28 + 0x20))();
  if (iVar1 == 0) {
    piStack_34 = *(int **)(param_3 + 0x24);
    puStack_2c = &stack0xffffffe4;
    uStack_30 = uStack_8;
    ppuStack_38 = (undefined1 **)0x10005484;
    iVar1 = (**(code **)(*piStack_34 + 0x58))();
    if (iVar1 == 0) {
      piStack_40 = *(int **)(param_3 + 0x24);
      ppuStack_38 = &puStack_20;
      uStack_3c = uStack_10;
      uStack_44 = 0x1000549b;
      iVar1 = (**(code **)(*piStack_40 + 0x58))();
      if (iVar1 == 0) {
        uStack_44 = 0;
        ppiStack_48 = &piStack_34;
        iVar1 = (**(code **)(**(int **)(param_3 + 0x2c) + 0x14))
                          (*(int **)(param_3 + 0x2c),ppuStack_38,2);
        (**(code **)(**(int **)(param_3 + 0x24) + 0x30))(*(int **)(param_3 + 0x24),&ppiStack_48);
        (**(code **)(**(int **)(param_3 + 0x24) + 0x30))(*(int **)(param_3 + 0x24),&ppiStack_48);
      }
    }
  }
  return iVar1;
}



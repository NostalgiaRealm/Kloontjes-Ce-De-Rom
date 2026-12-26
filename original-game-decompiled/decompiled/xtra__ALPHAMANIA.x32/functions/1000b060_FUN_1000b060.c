
/* ==== FUN_1000b060 @ 1000b060 ==== 
 * signature: undefined4 __stdcall FUN_1000b060(int param_1, int * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000b060-1000b0d2
 */

undefined4 FUN_1000b060(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (*param_2 == 0xe) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x30) != 0)) {
      iVar3 = FUN_100034c0(iVar1);
      if (iVar3 < 9) {
        (**(code **)(**(int **)(iVar1 + 0x30) + 0x24))();
        return 0;
      }
    }
  }
  else {
    if (*param_2 != 0x11) {
      *param_4 = 0;
      return 0;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x28);
    uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2);
    *param_3 = 0;
  }
  return uVar4;
}



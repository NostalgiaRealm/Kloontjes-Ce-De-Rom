
/* ==== FUN_15f8_4dae @ 15f8:4dae ==== 
 * signature: undefined1 __stdcall16far FUN_15f8_4dae(undefined4 * param_1, undefined2 param_2, int param_3, char param_4, undefined4 * param_5)
 * body: 15f8:4dae-15f8:4dd4;15f8:4dd6-15f8:4e34
 */

undefined1 __stdcall16far
FUN_15f8_4dae(undefined4 *param_1,undefined2 param_2,int param_3,char param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)*param_5 + 8);
  if (param_3 == 0x2cf) {
    if (param_4 != '\0') goto LAB_15f8_4ddc;
    *param_1 = 4;
    uVar2 = FUN_15f8_cd4c(iVar1);
  }
  else {
    if (param_3 != 0x2d0) {
      return 0;
    }
    if (param_4 != '\0') {
LAB_15f8_4ddc:
      FUN_14f0_0152();
      return 1;
    }
    *param_1 = 4;
    uVar2 = FUN_15f8_cd3c(iVar1);
  }
  *(int *)(param_1 + 1) = (int)uVar2;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)uVar2 >> 0x10);
  return 1;
}



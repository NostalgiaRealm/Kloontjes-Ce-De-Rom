
/* ==== FUN_15c8_66d4 @ 15c8:66d4 ==== 
 * signature: undefined __stdcall16far FUN_15c8_66d4(int * param_1, undefined2 param_2)
 * body: 15c8:66d4-15c8:67b6
 */

void __stdcall16far FUN_15c8_66d4(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined2 uVar5;
  long lVar6;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  lVar6 = FUN_10d0_01f2(*(undefined4 *)(param_1 + 5));
  if (((int)((ulong)lVar6 >> 0x10) != 0 && -1 < lVar6) || ((-1 < lVar6 && (0x4be < (uint)lVar6)))) {
    uVar4 = FUN_1078_0606(0x22,(undefined2 *)CONCAT22(iVar2,(undefined2 *)(iVar1 + 0x10)),
                          *(long **)(param_1 + 5));
    *(uint *)0x4656 = uVar4;
  }
  else {
    *(undefined2 *)0x4656 = 0;
  }
  lVar6 = FUN_10d0_01f2(*(undefined4 *)(param_1 + 5));
  if (((int)((ulong)lVar6 >> 0x10) == 0 || lVar6 < 0) && ((lVar6 < 0 || ((uint)lVar6 < 0x4c1)))) {
    piVar3 = (int *)*DAT_1628_2592;
    if (*(int *)(*(int *)(param_1[2] * 0x18 + *piVar3 + 8) * 0x168 + *DAT_1628_0bea + 0x10) != 1) {
      uVar5 = FUN_1148_1a6c(*(undefined2 *)(iVar1 + 0x26));
      *(undefined2 *)(iVar1 + 0x26) = uVar5;
    }
  }
  FUN_15c8_6264((int *)CONCAT22(param_2,param_1));
  if (*(int *)(iVar1 + 0x26) < 1) {
    *(int *)(iVar1 + 0x26) = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18);
  }
  return;
}




/* ==== FUN_004feecd @ 004feecd ==== 
 * signature: undefined __stdcall FUN_004feecd(int param_1)
 * body: 004feecd-004fefe1
 */

void FUN_004feecd(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  HWND pHVar4;
  uint uVar5;
  HWND pHVar6;
  int iVar7;
  int *piVar8;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  pHVar4 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  uVar3 = GetWindowLongA(pHVar4,-0x10);
  pHVar4 = GetParent(pHVar4);
  iVar7 = 0;
  iVar2 = local_8;
  for (iVar1 = *DAT_005373e4; (iVar1 != 0 && (iVar1 != param_1)); iVar1 = *(int *)(iVar1 + 0x90)) {
    uVar5 = GetWindowLongA(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10),-0x10);
    local_8 = iVar1;
    if (((uVar5 & 0x80000000) == 0) &&
       (pHVar6 = GetParent(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10)), local_8 = iVar2,
       pHVar6 == DAT_005371b4)) {
      local_c = iVar1;
    }
    iVar7 = iVar1;
    iVar2 = local_8;
  }
  if (iVar1 == 0) {
    return;
  }
  if ((uVar3 & 0x40000000) == 0) {
    iVar7 = FUN_004fee79(param_1,0,(HWND)0x0);
LAB_004fefb1:
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x90) = *(undefined4 *)(param_1 + 0x90);
    }
  }
  else if (iVar7 != 0) {
    piVar8 = (int *)(param_1 + 0x90);
    *(int *)(iVar7 + 0x90) = *piVar8;
    if ((pHVar4 == DAT_0053742c) && (local_c != 0)) {
      *piVar8 = *(int *)(local_c + 0x90);
      piVar8 = (int *)(local_c + 0x90);
      goto LAB_004fefd7;
    }
    if (iVar2 != 0) {
      *piVar8 = *(int *)(iVar2 + 0x90);
      piVar8 = (int *)(iVar2 + 0x90);
      goto LAB_004fefd7;
    }
    goto LAB_004fefb1;
  }
  if (*DAT_005373e4 == param_1) {
    return;
  }
  *(int *)(param_1 + 0x90) = *DAT_005373e4;
  piVar8 = DAT_005373e4;
LAB_004fefd7:
  *piVar8 = param_1;
  return;
}



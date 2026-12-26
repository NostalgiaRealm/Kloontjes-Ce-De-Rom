
/* ==== FUN_10005ce0 @ 10005ce0 ==== 
 * signature: undefined4 __stdcall FUN_10005ce0(int param_1)
 * body: 10005ce0-10005e66
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_10005ce0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int **ppiStack_50;
  undefined4 **ppuStack_4c;
  undefined4 **ppuStack_48;
  undefined4 **ppuStack_44;
  char *pcStack_40;
  int **ppiStack_3c;
  int *piStack_38;
  undefined4 **ppuStack_34;
  undefined4 **ppuStack_30;
  undefined4 *puStack_2c;
  undefined *puStack_28;
  int *piStack_24;
  int local_18 [6];
  
  uVar2 = 0;
  piStack_24 = local_18;
  local_18[1] = 0;
  local_18[0] = 0;
  puStack_28 = &DAT_1001f1d0;
  puStack_2c = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  ppuStack_30 = (undefined4 **)0x10005d08;
  (**(code **)*puStack_2c)();
  ppuStack_30 = (undefined4 **)&stack0xffffffe4;
  ppuStack_34 = (undefined4 **)s_behavesLikeToggle_100244d4;
  *(undefined4 *)(*(int *)(param_1 + 4) + 400) = 0;
  piStack_38 = piStack_24;
  ppiStack_3c = (int **)0x10005d25;
  (**(code **)(*piStack_24 + 0x20))();
  ppiStack_3c = &piStack_24;
  pcStack_40 = s_enabled_100244cc;
  ppuStack_44 = ppuStack_30;
  ppuStack_48 = (undefined4 **)0x10005d39;
  (*(code *)(*ppuStack_30)[8])();
  ppuStack_48 = &puStack_2c;
  ppuStack_4c = (undefined4 **)s_initialToggleState_100244b8;
  ppiStack_50 = ppiStack_3c;
  (*(code *)(*ppiStack_3c)[8])();
  (*(code *)(*ppuStack_48)[8])(ppuStack_48,s_preRenderLabel_100244a8);
  if (ppuStack_4c == ppuStack_34) {
    (*(code *)ppuStack_34[0xd])(&ppuStack_34,ppuStack_30,&ppiStack_50);
    *(char *)(*(int *)(param_1 + 4) + 0x124) = '\x01' - (ppiStack_50 == (int **)0x0);
    if (*(char *)(*(int *)(param_1 + 4) + 0x124) == '\0') {
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x126) = 0;
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 400) = 2;
  }
  else if (ppuStack_48 == ppuStack_34) {
    (*(code *)ppuStack_34[0xd])(&ppuStack_34,ppuStack_30,&ppiStack_50);
    *(char *)(*(int *)(param_1 + 4) + 0x125) = '\x01' - (ppiStack_50 == (int **)0x0);
    *(undefined4 *)(*(int *)(param_1 + 4) + 400) = 2;
  }
  else if (ppuStack_44 == ppuStack_34) {
    (*(code *)ppuStack_34[0xd])(&ppuStack_34,ppuStack_30,&ppiStack_50);
    if (*(char *)(*(int *)(param_1 + 4) + 0x124) == '\x01') {
      *(char *)(*(int *)(param_1 + 4) + 0x126) = '\x01' - (ppiStack_50 == (int **)0x0);
      *(undefined4 *)(*(int *)(param_1 + 4) + 400) = 2;
    }
  }
  else {
    uVar2 = 0x800407d5;
  }
  (*(code *)ppuStack_34[2])(&ppuStack_34);
  if (*(int *)(*(int *)(param_1 + 4) + 400) == 2) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18c);
    (**(code **)(*piVar1 + 0x10))(piVar1,2);
  }
  return uVar2;
}



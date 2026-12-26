
/* ==== FUN_10005bb0 @ 10005bb0 ==== 
 * signature: undefined4 __stdcall FUN_10005bb0(int param_1)
 * body: 10005bb0-10005cdb
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_10005bb0(int param_1)

{
  undefined4 uVar1;
  int **ppiVar2;
  int **ppiStack_40;
  int **ppiStack_3c;
  int *piStack_38;
  char *pcStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int *piStack_24;
  int local_18 [6];
  
  uVar1 = 0;
  piStack_24 = local_18;
  local_18[0] = 0;
  piStack_28 = (int *)&DAT_1001f1d0;
  puStack_2c = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  piStack_30 = (int *)0x10005bd4;
  (**(code **)*puStack_2c)();
  piStack_30 = (int *)&stack0xffffffe0;
  pcStack_34 = s_labelString_100244e8;
  piStack_38 = piStack_24;
  ppiStack_3c = (int **)0x10005be8;
  (**(code **)(*piStack_24 + 0x20))();
  ppiStack_3c = &piStack_28;
  ppiStack_40 = (int **)s_behavesLikeToggle_100244d4;
  (**(code **)(*piStack_30 + 0x20))(piStack_30);
  ppiVar2 = ppiStack_3c;
  (*(code *)(*ppiStack_3c)[8])(ppiStack_3c,s_enabled_100244cc);
  (*(code *)piStack_30[8])();
  (*(code *)piStack_38[8])(&piStack_38,s_preRenderLabel_100244a8);
  if (ppiStack_40 == &piStack_30) {
    (*(code *)ppiStack_40[0x19])(&ppiStack_40,*(int *)(param_1 + 4) + 0x22,ppiStack_3c);
  }
  else if (ppiStack_40 == (int **)s_initialToggleState_100244b8) {
    (*(code *)s_imagetoggledrollover_1002450c._4_4_)
              (&ppiStack_40,*(undefined1 *)(*(int *)(param_1 + 4) + 0x124),ppiStack_3c);
  }
  else if (ppiStack_40 == &piStack_38) {
    (*(code *)ppiStack_40[0x16])
              (&ppiStack_40,*(undefined1 *)(*(int *)(param_1 + 4) + 0x125),ppiStack_3c);
  }
  else if (ppiStack_40 == ppiVar2) {
    (*(code *)ppiStack_40[0x16])
              (&ppiStack_40,*(undefined1 *)(*(int *)(param_1 + 4) + 0x126),ppiStack_3c);
  }
  else {
    uVar1 = 0x800407d5;
  }
  (*(code *)ppiStack_40[2])(&ppiStack_40);
  return uVar1;
}



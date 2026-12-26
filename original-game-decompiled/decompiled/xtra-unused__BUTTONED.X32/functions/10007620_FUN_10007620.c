
/* ==== FUN_10007620 @ 10007620 ==== 
 * signature: int __stdcall FUN_10007620(int param_1)
 * body: 10007620-10007748
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10007620(int param_1)

{
  int iVar1;
  int **ppiVar2;
  int *piStack_44;
  int **ppiStack_40;
  int **ppiStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int *piStack_24;
  int local_18 [6];
  
  piStack_24 = local_18;
  piStack_28 = (int *)&DAT_1001f1d0;
  puStack_2c = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  piStack_30 = (int *)0x1000763e;
  iVar1 = (**(code **)*puStack_2c)();
  if (iVar1 == 0) {
    piStack_30 = (int *)&stack0xffffffe0;
    piStack_34 = (int *)s_behavesLikeToggle_100244d4;
    piStack_38 = piStack_24;
    ppiStack_3c = (int **)0x1000765c;
    (**(code **)(*piStack_24 + 0x20))();
    ppiStack_3c = &piStack_28;
    ppiStack_40 = (int **)s_enabled_100244cc;
    piStack_44 = piStack_30;
    (**(code **)(*piStack_30 + 0x20))();
    ppiVar2 = ppiStack_3c;
    (*(code *)(*ppiStack_3c)[8])(ppiStack_3c,s_isToggled_100245f4);
    (*(code *)piStack_30[8])();
    (*(code *)piStack_34[8])(&piStack_34,s_tracking_100245e8);
    if (ppiStack_40 == &piStack_30) {
      (*(code *)piStack_44[0x16])
                (&piStack_44,*(undefined1 *)(*(int *)(param_1 + 4) + 0x50),ppiStack_3c);
    }
    else if (ppiStack_40 == (int **)s_preRenderLabel_100244a8) {
      (*(code *)piStack_44[0x16])
                (&piStack_44,*(undefined1 *)(*(int *)(param_1 + 4) + 0x51),ppiStack_3c);
    }
    else if (ppiStack_40 == &piStack_34) {
      (*(code *)piStack_44[0x16])
                (&piStack_44,*(undefined1 *)(*(int *)(param_1 + 4) + 0x52),ppiStack_3c);
    }
    else if (ppiStack_40 == ppiVar2) {
      (*(code *)piStack_44[0x16])
                (&piStack_44,*(undefined1 *)(*(int *)(param_1 + 4) + 0x18),ppiStack_3c);
    }
    else {
      iVar1 = -0x7ffbf82b;
    }
    (*(code *)piStack_44[2])(&piStack_44);
  }
  return iVar1;
}



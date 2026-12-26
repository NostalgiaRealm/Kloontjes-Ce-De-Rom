
/* ==== FUN_15c8_9f2e @ 15c8:9f2e ==== 
 * signature: undefined __stdcall16far FUN_15c8_9f2e(undefined4 param_1)
 * body: 15c8:9f2e-15c8:9f8c;15c8:9f8e-15c8:a008;15c8:a00a-15c8:a05b
 */

void __stdcall16far FUN_15c8_9f2e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if (param_1._2_2_ != 0) {
    iVar1 = (int)param_1 * 0x18;
    iVar4 = *(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar1 + 8) * 0x168 +
                     *DAT_1628_0bea + 6);
    if (iVar4 != param_1._2_2_) {
      FUN_1048_05e6(param_1);
      if (iVar4 == 0) {
        FUN_1010_026e(param_1);
      }
      else {
        uVar5 = extraout_DX;
        iVar2 = FUN_1010_0052(param_1);
        *(int *)(iVar2 + 10) = iVar4;
        iVar2 = FUN_1010_0052(param_1);
        uVar6 = uVar5;
        iVar3 = FUN_1010_0052(CONCAT22(iVar4,(int)param_1));
        *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(iVar3 + 8);
        iVar4 = FUN_1010_0052(CONCAT22(iVar4,(int)param_1));
        *(int *)(iVar4 + 8) = param_1._2_2_;
        iVar4 = FUN_1010_0052(param_1);
        if (*(int *)(iVar4 + 8) == 0) {
          *(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar1 + 8) * 0x168 + *DAT_1628_0bea
                  + 4) = param_1._2_2_;
        }
        else {
          iVar4 = FUN_1010_0052(CONCAT22(*(int *)(iVar4 + 8),(int)param_1));
          *(int *)(iVar4 + 10) = param_1._2_2_;
        }
      }
      *(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar1 + 8) * 0x168 + *DAT_1628_0bea + 6
              ) = param_1._2_2_;
    }
  }
  return;
}



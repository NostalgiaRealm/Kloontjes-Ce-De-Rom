
/* ==== FUN_0042097f @ 0042097f ==== 
 * signature: undefined __stdcall FUN_0042097f(undefined4 param_1)
 * body: 0042097f-00420a40
 */

void FUN_0042097f(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (param_1._2_2_ != 0) {
    iVar3 = (short)param_1 * 0x18;
    if (*(short *)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar3) * 0x168 + 2 + *DAT_0052a134) !=
        param_1._2_2_) {
      FUN_00420a41(param_1);
      iVar2 = *(short *)(*(int *)*DAT_0052d490 + 8 + iVar3) * 0x168 + *DAT_0052a134;
      sVar1 = *(short *)(iVar2 + 2);
      if (sVar1 == 0) {
        *(short *)(iVar2 + 4) = param_1._2_2_;
      }
      else {
        iVar2 = FUN_0041701e(CONCAT22(sVar1,(short)param_1));
        *(short *)(iVar2 + 10) = param_1._2_2_;
      }
      iVar2 = FUN_0041701e(param_1);
      *(short *)(iVar2 + 8) = sVar1;
      *(short *)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar3) * 0x168 + 2 + *DAT_0052a134) =
           param_1._2_2_;
    }
  }
  return;
}



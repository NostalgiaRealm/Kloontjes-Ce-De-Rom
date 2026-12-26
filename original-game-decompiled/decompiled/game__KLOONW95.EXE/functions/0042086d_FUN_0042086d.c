
/* ==== FUN_0042086d @ 0042086d ==== 
 * signature: undefined __stdcall FUN_0042086d(undefined4 param_1)
 * body: 0042086d-0042097e
 */

void FUN_0042086d(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1._2_2_ != 0) {
    iVar4 = (short)param_1 * 0x18;
    sVar1 = *(short *)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar4) * 0x168 + 6 + *DAT_0052a134);
    if (param_1._2_2_ != sVar1) {
      FUN_00420a41(param_1);
      if (sVar1 == 0) {
        FUN_0042097f(param_1);
      }
      else {
        iVar2 = FUN_0041701e(param_1);
        *(short *)(iVar2 + 10) = sVar1;
        iVar2 = FUN_0041701e(param_1);
        iVar3 = FUN_0041701e(CONCAT22(sVar1,(short)param_1));
        *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(iVar3 + 8);
        iVar2 = FUN_0041701e(CONCAT22(sVar1,(short)param_1));
        *(short *)(iVar2 + 8) = param_1._2_2_;
        iVar2 = FUN_0041701e(param_1);
        if (*(short *)(iVar2 + 8) == 0) {
          *(short *)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar4) * 0x168 + 4 + *DAT_0052a134) =
               param_1._2_2_;
        }
        else {
          iVar2 = FUN_0041701e(CONCAT22(*(short *)(iVar2 + 8),(short)param_1));
          *(short *)(iVar2 + 10) = param_1._2_2_;
        }
      }
      *(short *)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar4) * 0x168 + 6 + *DAT_0052a134) =
           param_1._2_2_;
    }
  }
  return;
}



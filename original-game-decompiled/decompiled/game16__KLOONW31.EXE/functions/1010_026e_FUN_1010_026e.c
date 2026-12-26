
/* ==== FUN_1010_026e @ 1010:026e ==== 
 * signature: undefined __stdcall16far FUN_1010_026e(undefined4 param_1)
 * body: 1010:026e-1010:0337
 */

void __stdcall16far FUN_1010_026e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1._2_2_ != 0) {
    iVar2 = (int)param_1 * 0x18;
    if (*(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar2 + 8) * 0x168 + *DAT_1628_0bea +
                2) != param_1._2_2_) {
      FUN_1048_05e6(param_1);
      iVar3 = ((int *)DAT_1628_0bea)[1];
      iVar4 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar2 + 8) * 0x168 + *DAT_1628_0bea;
      iVar1 = *(int *)(iVar4 + 2);
      if (iVar1 == 0) {
        *(int *)(iVar4 + 4) = param_1._2_2_;
      }
      else {
        iVar4 = FUN_1010_0052(CONCAT22(iVar1,(int)param_1));
        *(int *)(iVar4 + 10) = param_1._2_2_;
      }
      iVar4 = FUN_1010_0052(param_1);
      *(int *)(iVar4 + 8) = iVar1;
      *(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar2 + 8) * 0x168 + *DAT_1628_0bea + 2
              ) = param_1._2_2_;
    }
  }
  return;
}



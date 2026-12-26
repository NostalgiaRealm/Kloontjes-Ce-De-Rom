
/* ==== FUN_00492208 @ 00492208 ==== 
 * signature: undefined __stdcall FUN_00492208(uint * param_1, short * param_2)
 * body: 00492208-00492258
 */

void FUN_00492208(uint *param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_004171cf(iVar1,1);
    if (iVar1 != 0) {
      if ((*param_2 == -1) && (param_2[1] < 1)) {
        param_2[1] = param_2[1] + 1;
      }
      FUN_00417270(DAT_0052d490,*param_1,*(undefined4 *)param_2);
      FUN_00491607(*param_1,8);
    }
  }
  return;
}



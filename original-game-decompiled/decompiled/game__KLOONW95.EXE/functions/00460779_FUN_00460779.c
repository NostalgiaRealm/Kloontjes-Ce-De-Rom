
/* ==== FUN_00460779 @ 00460779 ==== 
 * signature: undefined4 __stdcall FUN_00460779(undefined4 param_1, undefined4 * param_2, short * param_3, char param_4, char param_5, int param_6, int param_7)
 * body: 00460779-00460850
 */

undefined4
FUN_00460779(undefined4 param_1,undefined4 *param_2,short *param_3,char param_4,char param_5,
            int param_6,int param_7)

{
  short extraout_AX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 uVar1;
  
  if (param_6 == 1) {
    DAT_0052e61c = 0x1e;
    FUN_0045ebca(param_2);
    uVar1 = extraout_var;
    if (DAT_0052e600 != 0) goto LAB_00460844;
  }
  DAT_0052e61c = 0x23;
  FUN_0045ed2b(param_2,param_3);
  uVar1 = extraout_var_00;
  if (DAT_0052e600 == 0) {
    DAT_0052e61c = 0x28;
    DAT_0052e600 = FUN_00424e2e((int)param_2);
    uVar1 = extraout_var_01;
    if (DAT_0052e600 == 0) {
      DAT_0052e61c = 0x32;
      FUN_00460431(param_2,param_3,param_4,param_5,param_7,(char)param_6);
      uVar1 = extraout_var_02;
      if (DAT_0052e600 == 0) {
        DAT_0052e61c = 0x3c;
        FUN_0045f4fe(param_2,(int)param_3,param_6 == 1);
        uVar1 = extraout_var_03;
        if (DAT_0052e600 == 0) {
          DAT_0052e61c = 0x50;
          FUN_0045d2b2(param_2);
          DAT_0052e600 = extraout_AX;
          uVar1 = extraout_var_04;
        }
      }
    }
  }
LAB_00460844:
  return CONCAT22(uVar1,DAT_0052e600);
}



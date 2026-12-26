
/* ==== FUN_0049164e @ 0049164e ==== 
 * signature: undefined2 __stdcall FUN_0049164e(undefined4 * param_1, char param_2)
 * body: 0049164e-00491698
 */

undefined2 FUN_0049164e(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_0041f7c6(*param_1,&local_6);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_004e832c();
    DAT_0052e600 = (undefined2)uVar1;
    FUN_00417704(*param_1,0x13,(int)param_2,0);
    FUN_0041f71c(*param_1,local_6);
  }
  return DAT_0052e600;
}



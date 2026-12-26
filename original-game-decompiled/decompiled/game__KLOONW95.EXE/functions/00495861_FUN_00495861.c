
/* ==== FUN_00495861 @ 00495861 ==== 
 * signature: undefined __stdcall FUN_00495861(byte * param_1)
 * body: 00495861-00495902
 */

void FUN_00495861(byte *param_1)

{
  short sVar1;
  undefined4 unaff_EBP;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  sVar1 = 0;
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sStack_6 = 3;
  local_8 = 0x166;
  if (DAT_0052e600 == 0x12) {
    sStack_6 = 4;
  }
  else if (DAT_0052e600 == -0x2b) {
    sStack_6 = 2;
  }
  else if ((((DAT_0052e600 < -0x74) || (-0x6c < DAT_0052e600)) && (DAT_0052e600 != 0x1d)) &&
          (DAT_0052e600 != 1)) {
    FUN_004b213e(DAT_0052e600,&local_8,&sStack_6);
    sVar1 = DAT_0052e600;
  }
  else {
    sStack_6 = 1;
  }
  FUN_004957df(local_8,sStack_6,sVar1,param_1);
  DAT_0052e600 = 0;
  return;
}




/* ==== FUN_12a0_0bf0 @ 12a0:0bf0 ==== 
 * signature: byte * __stdcall16far FUN_12a0_0bf0(byte * param_1, byte * param_2, int param_3)
 * body: 12a0:0bf0-12a0:0c48
 */

byte * __stdcall16far FUN_12a0_0bf0(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)CONCAT22(param_3,param_2);
  if (param_1 == (byte *)0x0) {
    if (param_3 != 0 || param_2 != (byte *)0x0) {
      FUN_1138_005a((int)param_2,param_3);
      pbVar1 = (byte *)0x0;
    }
  }
  else {
    if (param_3 == 0 && param_2 == (byte *)0x0) {
      pbVar1 = (byte *)FUN_1138_03fc(0x104);
    }
    FUN_10f8_0000(pbVar1,param_1);
  }
  return pbVar1;
}



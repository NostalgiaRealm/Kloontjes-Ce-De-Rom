
/* ==== FUN_00427913 @ 00427913 ==== 
 * signature: short __stdcall FUN_00427913(int param_1, undefined4 * param_2, char param_3)
 * body: 00427913-00427965
 */

short FUN_00427913(int param_1,undefined4 *param_2,char param_3)

{
  short sVar1;
  uint uVar2;
  
  if (param_3 == '\0') {
    uVar2 = FUN_004df312(*(int *)(param_1 + 0xe),param_2,8);
    sVar1 = (short)uVar2;
  }
  else {
    uVar2 = FUN_004df2e7(*(int *)(param_1 + 0xe),param_2,8);
    sVar1 = (short)uVar2;
  }
  if (((sVar1 != 0x1f6) && (sVar1 == 0)) && (*(char *)(param_1 + 0x84) != '\0')) {
    FUN_0050311c(param_2,&DAT_005276fc,8,8);
  }
  return sVar1;
}



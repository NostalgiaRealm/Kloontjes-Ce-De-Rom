
/* ==== FUN_00427b2b @ 00427b2b ==== 
 * signature: short __stdcall FUN_00427b2b(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00427b2b-00427b90
 */

short FUN_00427b2b(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  
  sVar1 = FUN_004278bd(param_1,param_3,param_4,param_5);
  if (sVar1 == 0) {
    FUN_00427763(*(undefined4 **)(param_1 + 0x16),param_4,*(char *)(param_1 + 0x84),'\0');
    sVar1 = FUN_00427966(param_1,*(undefined4 *)(param_1 + 0x16),param_4,param_5 + 8);
    FUN_00427763(*(undefined4 **)(param_1 + 0x16),param_4,*(char *)(param_1 + 0x84),'\x01');
  }
  return sVar1;
}



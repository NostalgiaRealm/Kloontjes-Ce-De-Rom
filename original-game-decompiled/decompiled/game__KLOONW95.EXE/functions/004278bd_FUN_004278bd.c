
/* ==== FUN_004278bd @ 004278bd ==== 
 * signature: undefined __stdcall FUN_004278bd(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004278bd-00427912
 */

void FUN_004278bd(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  sVar1 = FUN_004df3b8(*(int *)(param_1 + 0xe),param_4);
  if (sVar1 == 0) {
    local_c = param_2;
    local_8 = param_3;
    if (*(char *)(param_1 + 0x84) != '\0') {
      FUN_0050311c(&local_c,&DAT_005276fc,8,8);
    }
    FUN_004df33d(*(int *)(param_1 + 0xe),&local_c,8);
  }
  return;
}



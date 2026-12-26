
/* ==== FUN_00427c1d @ 00427c1d ==== 
 * signature: undefined __stdcall FUN_00427c1d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 00427c1d-00427c6e
 */

void FUN_00427c1d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 8);
  sVar1 = FUN_004278bd(param_1,param_3,param_4,param_5);
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x84) != '\0') {
      local_8 = FUN_005030cf(local_8);
    }
    FUN_00427966(param_1,&local_8,4,param_5 + 8);
  }
  return;
}



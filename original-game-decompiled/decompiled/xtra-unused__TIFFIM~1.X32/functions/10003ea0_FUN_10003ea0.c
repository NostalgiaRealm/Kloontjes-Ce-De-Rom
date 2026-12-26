
/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: int __cdecl FUN_10003ea0(undefined4 param_1, int param_2, int param_3)
 * body: 10003ea0-10003efe
 */

int __cdecl FUN_10003ea0(undefined4 param_1,int param_2,int param_3)

{
  int local_4;
  
  if (param_3 == 1) {
    (**(code **)(*DAT_1002f0c4 + 0x20))(DAT_1002f0c4,&local_4);
    param_2 = param_2 + local_4;
  }
  else if (param_3 == 2) {
    (**(code **)(*DAT_1002f0c4 + 0x28))(DAT_1002f0c4,&local_4);
    param_2 = param_2 + local_4;
  }
  (**(code **)(*DAT_1002f0c4 + 0x24))(DAT_1002f0c4,param_2);
  return param_2;
}




/* ==== FUN_1078_00bc @ 1078:00bc ==== 
 * signature: undefined __stdcall16far FUN_1078_00bc(undefined4 param_1, int param_2)
 * body: 1078:00bc-1078:00f5
 */

void __stdcall16far FUN_1078_00bc(long param_1,int param_2)

{
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  long local_6;
  
  if ((param_1 == 0) && ((param_2 == 1 || (param_2 == 9)))) {
    param_2 = 0;
  }
  local_8 = param_2 >> 0xf;
  local_6 = param_1;
  local_a = param_2;
  FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_a));
  return;
}



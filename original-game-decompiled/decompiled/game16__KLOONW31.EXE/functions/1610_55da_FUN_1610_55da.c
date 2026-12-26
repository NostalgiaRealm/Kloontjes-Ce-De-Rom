
/* ==== FUN_1610_55da @ 1610:55da ==== 
 * signature: undefined __stdcall16far FUN_1610_55da(ulong * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1610:55da-1610:5616
 */

void __stdcall16far FUN_1610_55da(ulong *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_a = (int)*param_2;
  local_8 = (int)((ulong)*param_2 >> 0x10);
  _local_a = CONCAT22(local_8 + 1,local_a + 0x10);
  local_4 = (int)((ulong)param_2[1] >> 0x10);
  local_6 = (int)param_2[1];
  _local_6 = CONCAT22(local_4 + -1,local_6 + -0x10);
  FUN_1138_0600((undefined4 *)&local_a,unaff_SS,param_1);
  return;
}



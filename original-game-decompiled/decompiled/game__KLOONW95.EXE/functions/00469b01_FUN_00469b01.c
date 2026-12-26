
/* ==== FUN_00469b01 @ 00469b01 ==== 
 * signature: int __stdcall FUN_00469b01(int * param_1, uint * param_2, uint * param_3, int param_4)
 * body: 00469b01-00469b4d
 */

int FUN_00469b01(int *param_1,uint *param_2,uint *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_00469b4e(param_1,0x13,0x13,0,0,param_3,param_2,param_4);
  if (iVar1 == -3) {
    *(char **)(param_4 + 0x18) = s_oversubscribed_dynamic_bit_lengt_005288ac;
  }
  else if (iVar1 == -5) {
    FUN_0046a1c5(*param_3,param_4);
    *(char **)(param_4 + 0x18) = s_incomplete_dynamic_bit_lengths_t_00528888;
    iVar1 = -3;
  }
  return iVar1;
}




/* ==== FUN_1001e456 @ 1001e456 ==== 
 * signature: int __cdecl FUN_1001e456(int * param_1, uint * param_2, int * param_3, int param_4)
 * body: 1001e456-1001e4d4
 */

int __cdecl FUN_1001e456(int *param_1,uint *param_2,int *param_3,int param_4)

{
  int local_8;
  
  local_8 = FUN_1001dc70(param_1,0x13,0x13,0,0,param_3,param_2,param_4);
  if (local_8 == -3) {
    *(char **)(param_4 + 0x18) = s_oversubscribed_dynamic_bit_lengt_100309bc;
  }
  else if (local_8 == -5) {
    FUN_1001e839(*param_3,param_4);
    *(char **)(param_4 + 0x18) = s_incomplete_dynamic_bit_lengths_t_100309e4;
    local_8 = -3;
  }
  return local_8;
}



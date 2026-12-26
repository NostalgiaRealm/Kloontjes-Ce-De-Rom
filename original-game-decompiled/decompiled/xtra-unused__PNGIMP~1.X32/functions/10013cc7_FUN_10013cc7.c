
/* ==== FUN_10013cc7 @ 10013cc7 ==== 
 * signature: undefined __cdecl FUN_10013cc7(int * param_1, byte * param_2, int param_3)
 * body: 10013cc7-10013dc8
 */

void __cdecl FUN_10013cc7(int *param_1,byte *param_2,int param_3)

{
  byte *local_10;
  byte local_c;
  byte local_b;
  byte local_a;
  int local_8;
  
  if ((param_3 == 0) || (0x100 < param_3)) {
    if (*(char *)((int)param_1 + 0xe1) != '\x03') {
      FUN_10005519((int)param_1,s_Invalid_number_of_colors_in_pale_10030090);
      return;
    }
    FUN_100054e0(param_1,s_Invalid_number_of_colors_in_pale_1003006c);
  }
  *(short *)(param_1 + 0x36) = (short)param_3;
  FUN_10013709(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0xd),param_3 * 3);
  local_10 = param_2;
  for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
    local_c = *local_10;
    local_b = local_10[1];
    local_a = local_10[2];
    FUN_10013754(param_1,&local_c,3);
    local_10 = local_10 + 3;
  }
  FUN_10013791(param_1);
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 2;
  return;
}



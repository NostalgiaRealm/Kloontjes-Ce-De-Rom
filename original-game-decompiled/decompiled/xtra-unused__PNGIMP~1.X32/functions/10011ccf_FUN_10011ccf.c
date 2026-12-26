
/* ==== FUN_10011ccf @ 10011ccf ==== 
 * signature: undefined __cdecl FUN_10011ccf(int * param_1, int param_2, int param_3)
 * body: 10011ccf-10011d89
 */

void __cdecl FUN_10011ccf(int *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *local_c;
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_tEXt_1002fdec);
  }
  pbVar1 = FUN_1000fc25(param_1,param_3 + 1);
  FUN_100109ac(param_1,pbVar1,param_3);
  pbVar1[param_3] = 0;
  for (local_c = pbVar1; *local_c != 0; local_c = local_c + 1) {
  }
  if (pbVar1 + param_3 != local_c) {
    local_c = local_c + 1;
  }
  FUN_1001a69c(param_1,param_2,pbVar1,local_c,param_3 - ((int)local_c - (int)pbVar1));
  return;
}



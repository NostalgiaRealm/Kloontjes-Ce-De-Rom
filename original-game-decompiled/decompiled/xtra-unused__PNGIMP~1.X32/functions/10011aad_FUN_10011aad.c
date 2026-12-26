
/* ==== FUN_10011aad @ 10011aad ==== 
 * signature: undefined __cdecl FUN_10011aad(int * param_1, int param_2, uint param_3)
 * body: 10011aad-10011b62
 */

void __cdecl FUN_10011aad(int *param_1,int param_2,uint param_3)

{
  byte local_1c [4];
  byte local_18 [4];
  byte local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_pHYS_1002fd44);
  }
  if (param_3 == 9) {
    FUN_100109ac(param_1,local_1c,9);
    local_8 = FUN_10010920(local_1c);
    local_c = FUN_10010920(local_18);
    local_10 = (uint)local_14;
    FUN_1001a488((int)param_1,param_2,local_8,local_c,local_14);
  }
  else {
    FUN_10005519((int)param_1,s_Incorrect_pHYs_chunk_length_1002fd60);
    FUN_100109df(param_1,param_3);
  }
  return;
}



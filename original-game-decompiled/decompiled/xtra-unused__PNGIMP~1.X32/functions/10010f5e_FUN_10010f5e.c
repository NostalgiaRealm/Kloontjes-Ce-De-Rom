
/* ==== FUN_10010f5e @ 10010f5e ==== 
 * signature: undefined __cdecl FUN_10010f5e(int * param_1, int param_2, uint param_3)
 * body: 10010f5e-10011056
 */

void __cdecl FUN_10010f5e(int *param_1,int param_2,uint param_3)

{
  byte local_10 [4];
  float local_c;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_gAMA_1002faf0);
  }
  else if ((*(byte *)(param_1 + 0x16) & 2) != 0) {
    FUN_10005519((int)param_1,s_Out_of_place_gAMA_chunk_1002fb0c);
  }
  if (param_3 == 4) {
    FUN_100109ac(param_1,local_10,4);
    local_8 = FUN_10010920(local_10);
    if (local_8 != 0) {
      local_c = (float)local_8 / 100000.0;
      FUN_1001a2bc((int)param_1,param_2,(double)local_c);
      param_1[0x45] = (int)local_c;
    }
  }
  else {
    FUN_10005519((int)param_1,s_Incorrect_gAMA_chunk_length_1002fb24);
    FUN_100109df(param_1,param_3);
  }
  return;
}



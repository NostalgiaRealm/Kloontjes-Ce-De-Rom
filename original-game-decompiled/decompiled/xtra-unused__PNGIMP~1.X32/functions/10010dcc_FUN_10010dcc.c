
/* ==== FUN_10010dcc @ 10010dcc ==== 
 * signature: undefined __cdecl FUN_10010dcc(int * param_1, int param_2, uint param_3)
 * body: 10010dcc-10010e72;10010e78-10010f5d
 */

void __cdecl FUN_10010dcc(int *param_1,int param_2,uint param_3)

{
  byte local_14;
  undefined1 local_13;
  undefined1 local_12;
  int local_10;
  int local_c;
  void *local_8;
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_PLTE_1002fa94);
  }
  else if ((*(byte *)(param_1 + 0x16) & 2) != 0) {
    FUN_100054e0(param_1,s_Multiple_PLTE_1002fab0);
  }
  if (param_3 % 3 != 0) {
    if (*(char *)((int)param_1 + 0xe1) != '\x03') {
      FUN_10005519((int)param_1,s_Invalid_palette_chunk_1002fac0);
      FUN_100109df(param_1,param_3);
      return;
    }
    FUN_100054e0(param_1,s_Invalid_palette_chunk_1002fad8);
  }
  local_c = (int)param_3 / 3;
  local_8 = FUN_1000fc25(param_1,local_c * 3);
  param_1[0x17] = param_1[0x17] | 1;
  for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
    FUN_100109ac(param_1,&local_14,3);
    *(byte *)(local_10 * 3 + (int)local_8) = local_14;
    *(undefined1 *)(local_10 * 3 + 1 + (int)local_8) = local_13;
    *(undefined1 *)(local_10 * 3 + 2 + (int)local_8) = local_12;
  }
  param_1[0x35] = (int)local_8;
  *(short *)(param_1 + 0x36) = (short)local_c;
  FUN_1001a27e((int)param_1,param_2,local_8,(short)local_c);
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 2;
  return;
}



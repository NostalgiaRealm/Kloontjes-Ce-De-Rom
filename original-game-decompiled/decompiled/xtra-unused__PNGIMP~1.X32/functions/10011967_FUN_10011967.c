
/* ==== FUN_10011967 @ 10011967 ==== 
 * signature: undefined __cdecl FUN_10011967(int * param_1, int param_2, uint param_3)
 * body: 10011967-10011aac
 */

void __cdecl FUN_10011967(int *param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  void *pvVar2;
  byte local_10 [4];
  int local_c;
  int local_8;
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_hIST_1002fcf0);
  }
  else if ((*(byte *)(param_1 + 0x16) & 2) == 0) {
    FUN_10005519((int)param_1,s_Missing_PLTE_before_hIST_1002fd0c);
    FUN_100109df(param_1,param_3);
    return;
  }
  if ((uint)*(ushort *)(param_1 + 0x36) * 2 == param_3) {
    local_8 = (int)param_3 / 2;
    pvVar2 = FUN_1000fc25(param_1,local_8 * 2);
    param_1[0x6a] = (int)pvVar2;
    param_1[0x17] = param_1[0x17] | 2;
    for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
      FUN_100109ac(param_1,local_10,2);
      uVar1 = FUN_10010976(local_10);
      *(undefined2 *)(param_1[0x6a] + local_c * 2) = uVar1;
    }
    FUN_1001a454((int)param_1,param_2,param_1[0x6a]);
  }
  else {
    FUN_10005519((int)param_1,s_Incorrect_hIST_chunk_length_1002fd28);
    FUN_100109df(param_1,param_3);
  }
  return;
}



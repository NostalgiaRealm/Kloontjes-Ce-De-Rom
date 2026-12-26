
/* ==== FUN_10011b63 @ 10011b63 ==== 
 * signature: undefined __cdecl FUN_10011b63(int * param_1, int param_2, uint param_3)
 * body: 10011b63-10011c18
 */

void __cdecl FUN_10011b63(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte local_14 [4];
  byte local_10 [4];
  byte local_c;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_oFFs_1002fd7c);
  }
  if (param_3 == 9) {
    FUN_100109ac(param_1,local_14,9);
    iVar1 = FUN_10010920(local_14);
    iVar2 = FUN_10010920(local_10);
    local_8 = (uint)local_c;
    FUN_1001a4d1((int)param_1,param_2,iVar1,iVar2,local_c);
  }
  else {
    FUN_10005519((int)param_1,s_Incorrect_oFFs_chunk_length_1002fd98);
    FUN_100109df(param_1,param_3);
  }
  return;
}



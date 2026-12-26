
/* ==== FUN_100111be @ 100111be ==== 
 * signature: undefined __cdecl FUN_100111be(int * param_1, int param_2, uint param_3)
 * body: 100111be-10011470
 */

void __cdecl FUN_100111be(int *param_1,int param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  byte local_20 [4];
  float local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_sBIT_1002fb90);
  }
  else if ((*(byte *)(param_1 + 0x16) & 2) != 0) {
    FUN_10005519((int)param_1,s_Missing_PLTE_before_cHRM_1002fbac);
  }
  if (param_3 == 0x20) {
    FUN_100109ac(param_1,local_20,4);
    local_18 = FUN_10010920(local_20);
    uVar2 = (ulonglong)local_18;
    FUN_100109ac(param_1,local_20,4);
    local_18 = FUN_10010920(local_20);
    local_c = (float)local_18 / 100000.0;
    FUN_100109ac(param_1,local_20,4);
    local_18 = FUN_10010920(local_20);
    local_10 = (float)local_18 / 100000.0;
    FUN_100109ac(param_1,local_20,4);
    local_18 = FUN_10010920(local_20);
    local_14 = (float)local_18 / 100000.0;
    FUN_100109ac(param_1,local_20,4);
    local_18 = FUN_10010920(local_20);
    uVar1 = (ulonglong)local_18;
    FUN_100109ac(param_1,local_20,4);
    local_18 = FUN_10010920(local_20);
    local_8 = (float)local_18 / 100000.0;
    FUN_100109ac(param_1,local_20,4);
    local_18 = FUN_10010920(local_20);
    local_1c = (float)local_18 / 100000.0;
    FUN_100109ac(param_1,local_20,4);
    local_18 = FUN_10010920(local_20);
    FUN_1001a330((int)param_1,param_2,(double)((float)uVar2 / 100000.0),(double)local_c,
                 (double)local_10,(double)local_14,(double)((float)uVar1 / 100000.0),(double)local_8
                 ,(double)local_1c,(double)((float)local_18 / 100000.0));
  }
  else {
    FUN_10005519((int)param_1,s_Incorrect_cHRM_chunk_length_1002fbc8);
    FUN_100109df(param_1,param_3);
  }
  return;
}



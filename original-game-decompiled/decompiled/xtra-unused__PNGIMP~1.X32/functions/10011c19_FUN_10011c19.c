
/* ==== FUN_10011c19 @ 10011c19 ==== 
 * signature: undefined __cdecl FUN_10011c19(int * param_1, int param_2, uint param_3)
 * body: 10011c19-10011cce
 */

void __cdecl FUN_10011c19(int *param_1,int param_2,uint param_3)

{
  byte local_14 [2];
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_tIME_1002fdb4);
  }
  if (param_3 == 7) {
    FUN_100109ac(param_1,local_14,7);
    local_6 = local_e;
    local_7 = local_f;
    local_8 = local_10;
    local_9 = local_11;
    local_a = local_12;
    local_c = FUN_10010976(local_14);
    FUN_1001a51a((int)param_1,param_2,&local_c);
  }
  else {
    FUN_10005519((int)param_1,s_Incorrect_tIME_chunk_length_1002fdd0);
    FUN_100109df(param_1,param_3);
  }
  return;
}



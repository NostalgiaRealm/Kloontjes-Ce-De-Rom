
/* ==== FUN_10011471 @ 10011471 ==== 
 * signature: undefined __cdecl FUN_10011471(int * param_1, int param_2, uint param_3)
 * body: 10011471-100116f2
 */

void __cdecl FUN_10011471(int *param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  void *pvVar2;
  byte local_14 [8];
  byte local_c [2];
  undefined1 local_a [2];
  undefined1 local_8 [4];
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_tRNS_1002fbe4);
  }
  if (*(char *)((int)param_1 + 0xe1) == '\x03') {
    if ((*(byte *)(param_1 + 0x16) & 2) == 0) {
      FUN_10005519((int)param_1,s_Missing_PLTE_before_tRNS_1002fc00);
    }
    else if (*(ushort *)(param_1 + 0x36) < param_3) {
      FUN_10005519((int)param_1,s_Incorrect_tRNS_chunk_length_1002fc1c);
      FUN_100109df(param_1,param_3);
      return;
    }
    pvVar2 = FUN_1000fc25(param_1,param_3);
    param_1[0x4f] = (int)pvVar2;
    param_1[0x17] = param_1[0x17] | 4;
    FUN_100109ac(param_1,(byte *)param_1[0x4f],param_3);
    *(short *)((int)param_1 + 0xda) = (short)param_3;
  }
  else if (*(char *)((int)param_1 + 0xe1) == '\x02') {
    if (param_3 != 6) {
      FUN_10005519((int)param_1,s_Incorrect_tRNS_chunk_length_1002fc38);
      FUN_100109df(param_1,param_3);
      return;
    }
    FUN_100109ac(param_1,local_c,6);
    *(undefined2 *)((int)param_1 + 0xda) = 3;
    uVar1 = FUN_10010976(local_c);
    *(undefined2 *)((int)param_1 + 0x142) = uVar1;
    uVar1 = FUN_10010976(local_a);
    *(undefined2 *)(param_1 + 0x51) = uVar1;
    uVar1 = FUN_10010976(local_8);
    *(undefined2 *)((int)param_1 + 0x146) = uVar1;
  }
  else {
    if (*(char *)((int)param_1 + 0xe1) != '\0') {
      FUN_10005519((int)param_1,s_tRNS_chunk_not_allowed_with_alph_1002fc70);
      FUN_100109df(param_1,param_3);
      return;
    }
    if (param_3 != 2) {
      FUN_10005519((int)param_1,s_Incorrect_tRNS_chunk_length_1002fc54);
      FUN_100109df(param_1,param_3);
      return;
    }
    FUN_100109ac(param_1,local_14,2);
    *(undefined2 *)((int)param_1 + 0xda) = 1;
    uVar1 = FUN_10010976(local_14);
    *(undefined2 *)(param_1 + 0x52) = uVar1;
  }
  FUN_1001a3b2((int)param_1,param_2,param_1[0x4f],*(undefined2 *)((int)param_1 + 0xda),
               param_1 + 0x50);
  return;
}



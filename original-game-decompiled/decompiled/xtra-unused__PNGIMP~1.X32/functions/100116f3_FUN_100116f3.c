
/* ==== FUN_100116f3 @ 100116f3 ==== 
 * signature: undefined __cdecl FUN_100116f3(int * param_1, int param_2, uint param_3)
 * body: 100116f3-10011966
 */

void __cdecl FUN_100116f3(int *param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  uint local_10;
  byte local_c [2];
  undefined1 local_a [2];
  undefined1 local_8 [4];
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_bKGD_1002fc9c);
  }
  else if ((*(char *)((int)param_1 + 0xe1) == '\x03') && ((*(byte *)(param_1 + 0x16) & 2) == 0)) {
    FUN_10005519((int)param_1,s_Missing_PLTE_before_bKGD_1002fcb8);
    FUN_100109df(param_1,param_3);
    return;
  }
  if (*(char *)((int)param_1 + 0xe1) == '\x03') {
    local_10 = 1;
  }
  else if ((*(byte *)((int)param_1 + 0xe1) & 2) == 0) {
    local_10 = 2;
  }
  else {
    local_10 = 6;
  }
  if (local_10 == param_3) {
    FUN_100109ac(param_1,local_c,param_3);
    if (*(char *)((int)param_1 + 0xe1) == '\x03') {
      *(byte *)(param_1 + 0x3c) = local_c[0];
      *(ushort *)((int)param_1 + 0xf2) = (ushort)*(byte *)((uint)local_c[0] * 3 + param_1[0x35]);
      *(ushort *)(param_1 + 0x3d) = (ushort)*(byte *)((uint)local_c[0] * 3 + 1 + param_1[0x35]);
      *(ushort *)((int)param_1 + 0xf6) = (ushort)*(byte *)((uint)local_c[0] * 3 + 2 + param_1[0x35])
      ;
    }
    else if ((*(byte *)((int)param_1 + 0xe1) & 2) == 0) {
      uVar1 = FUN_10010976(local_c);
      *(undefined2 *)(param_1 + 0x3e) = uVar1;
      *(short *)((int)param_1 + 0xf6) = (short)param_1[0x3e];
      *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)((int)param_1 + 0xf6);
      *(short *)((int)param_1 + 0xf2) = (short)param_1[0x3d];
    }
    else {
      uVar1 = FUN_10010976(local_c);
      *(undefined2 *)((int)param_1 + 0xf2) = uVar1;
      uVar1 = FUN_10010976(local_a);
      *(undefined2 *)(param_1 + 0x3d) = uVar1;
      uVar1 = FUN_10010976(local_8);
      *(undefined2 *)((int)param_1 + 0xf6) = uVar1;
    }
    FUN_1001a414((int)param_1,param_2,param_1 + 0x3c);
  }
  else {
    FUN_10005519((int)param_1,s_Incorrect_bKGD_chunk_length_1002fcd4);
    FUN_100109df(param_1,param_3);
  }
  return;
}



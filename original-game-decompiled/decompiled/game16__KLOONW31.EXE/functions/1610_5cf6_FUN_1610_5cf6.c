
/* ==== FUN_1610_5cf6 @ 1610:5cf6 ==== 
 * signature: undefined __stdcall16far FUN_1610_5cf6(uint param_1, char * param_2)
 * body: 1610:5cf6-1610:5d78
 */

void __stdcall16far FUN_1610_5cf6(uint param_1,char *param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  uint local_18;
  undefined2 uStack_16;
  int local_14;
  undefined2 uStack_12;
  ulong local_10;
  int local_c;
  undefined2 uStack_a;
  uint local_8 [3];
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar1 = (char *)param_2;
  local_8[2] = *(int *)(pcVar1 + 0x12) - *(int *)(pcVar1 + 0xe);
  local_10 = *(ulong *)(pcVar1 + 0x16) & 0xffff0000;
  _local_c = CONCAT22((int)((ulong)*(undefined4 *)(pcVar1 + 0x1a) >> 0x10),
                      *(int *)(pcVar1 + 0x20) - local_8[2]);
  local_18 = (uint)*(undefined4 *)(pcVar1 + 6);
  _local_18 = CONCAT22((int)((ulong)*(undefined4 *)(pcVar1 + 6) >> 0x10),local_18 + 0x10);
  local_14 = (int)*(undefined4 *)(pcVar1 + 10);
  _local_14 = CONCAT22((int)((ulong)*(undefined4 *)(pcVar1 + 10) >> 0x10),local_14 + -0x20);
  local_8[1] = 0;
  local_8[0] = param_1;
  FUN_1090_0000((int *)CONCAT22(unaff_SS,&local_10),&local_18,unaff_SS,local_8,unaff_SS);
  FUN_1610_5b86(local_8[0],pcVar1,uVar2);
  return;
}




/* ==== FUN_10015f80 @ 10015f80 ==== 
 * signature: undefined __stdcall FUN_10015f80(int param_1)
 * body: 10015f80-1001600e
 */

void FUN_10015f80(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  local_4 = param_1 + 2;
  iVar1 = (int)*(short *)(param_1 + 100) + (int)*(short *)(param_1 + 0x66);
  iVar2 = (int)*(short *)(param_1 + 0x68) + (int)*(short *)(param_1 + 0x6a);
  iVar5 = FUN_10015e80(&local_4,iVar1);
  iVar6 = FUN_10015e80(&local_4,iVar2);
  iVar5 = *(int *)(&DAT_10032828 + (iVar6 + iVar5 * 4) * 4);
  sVar3 = *(short *)(&DAT_100327e8 + iVar5 * 2);
  sVar4 = *(short *)(&DAT_10032808 + iVar5 * 2);
  *(short *)(param_1 + 0x5a) = (short)iVar5;
  *(short *)(param_1 + 0x76) = sVar3;
  *(short *)(param_1 + 0x74) = sVar3;
  *(short *)(param_1 + 0x7a) = sVar4;
  *(short *)(param_1 + 0x7c) = sVar4 * (short)iVar2 + sVar3 * (short)iVar1;
  *(short *)(param_1 + 0x78) = sVar4;
  return;
}



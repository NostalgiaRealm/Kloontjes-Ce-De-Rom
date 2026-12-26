
/* ==== thunk_FUN_100222b0 @ 100014b0 ==== 
 * signature: undefined __stdcall thunk_FUN_100222b0(int param_1)
 * body: 100014b0-100014b4
 * thunk to: FUN_100222b0
 */

void thunk_FUN_100222b0(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iStack_4;
  
  iStack_4 = param_1 + 2;
  iVar1 = (int)*(short *)(param_1 + 100) + (int)*(short *)(param_1 + 0x66);
  iVar2 = (int)*(short *)(param_1 + 0x68) + (int)*(short *)(param_1 + 0x6a);
  iVar5 = thunk_FUN_10022170(&iStack_4,iVar1);
  iVar6 = thunk_FUN_10022170(&iStack_4,iVar2);
  iVar5 = *(int *)(&DAT_1008c768 + (iVar6 + iVar5 * 4) * 4);
  sVar3 = *(short *)(&DAT_1008c728 + iVar5 * 2);
  sVar4 = *(short *)(&DAT_1008c748 + iVar5 * 2);
  *(short *)(param_1 + 0x5a) = (short)iVar5;
  *(short *)(param_1 + 0x76) = sVar3;
  *(short *)(param_1 + 0x7c) = (short)iVar2 * sVar4 + (short)iVar1 * sVar3;
  *(short *)(param_1 + 0x74) = sVar3;
  *(short *)(param_1 + 0x7a) = sVar4;
  *(short *)(param_1 + 0x78) = sVar4;
  return;
}




/* ==== thunk_FUN_10022360 @ 1000165e ==== 
 * signature: int __stdcall thunk_FUN_10022360(int param_1)
 * body: 1000165e-10001662
 * thunk to: FUN_10022360
 */

int thunk_FUN_10022360(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  short *psStack_4;
  
  iStack_c = param_1 + 2;
  iStack_14 = 0;
  psStack_4 = (short *)(*(short *)(param_1 + 0x82) * 2 + iStack_c);
  iStack_10 = 0;
  iStack_8 = 4;
  psVar4 = (short *)(&DAT_1008c6e8 + *(short *)(param_1 + 0x7e) * 10);
  psVar6 = (short *)(param_1 + 100);
  psVar7 = (short *)(param_1 + 0x74);
  do {
    sVar1 = *psVar6;
    psVar5 = psVar4 + 1;
    iVar3 = thunk_FUN_100221c0(&iStack_c,(int)sVar1,0x1f,psStack_4);
    sVar2 = (short)iVar3;
    *psVar7 = sVar2;
    iStack_14 = iStack_14 + (int)sVar2 * (int)sVar1;
    iStack_10 = iStack_10 + (int)*psVar4 * (int)sVar2;
    iStack_8 = iStack_8 + -1;
    psVar4 = psVar5;
    psVar6 = psVar6 + 1;
    psVar7 = psVar7 + 1;
  } while (iStack_8 != 0);
  *(short *)(param_1 + 0x5a) = (short)iStack_10 + *psVar5;
  *(undefined2 *)(param_1 + 0x7c) = (undefined2)iStack_14;
  return iStack_14;
}




/* ==== FUN_10022360 @ 10022360 ==== 
 * signature: int __stdcall FUN_10022360(int param_1)
 * body: 10022360-1002241c
 */

int FUN_10022360(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  short *local_4;
  
  local_c = param_1 + 2;
  local_14 = 0;
  local_4 = (short *)(*(short *)(param_1 + 0x82) * 2 + local_c);
  local_10 = 0;
  local_8 = 4;
  psVar4 = (short *)(&DAT_1008c6e8 + *(short *)(param_1 + 0x7e) * 10);
  psVar6 = (short *)(param_1 + 100);
  psVar7 = (short *)(param_1 + 0x74);
  do {
    sVar1 = *psVar6;
    psVar5 = psVar4 + 1;
    iVar3 = thunk_FUN_100221c0(&local_c,(int)sVar1,0x1f,local_4);
    sVar2 = (short)iVar3;
    *psVar7 = sVar2;
    local_14 = local_14 + (int)sVar2 * (int)sVar1;
    local_10 = local_10 + (int)*psVar4 * (int)sVar2;
    local_8 = local_8 + -1;
    psVar4 = psVar5;
    psVar6 = psVar6 + 1;
    psVar7 = psVar7 + 1;
  } while (local_8 != 0);
  *(short *)(param_1 + 0x5a) = (short)local_10 + *psVar5;
  *(undefined2 *)(param_1 + 0x7c) = (undefined2)local_14;
  return local_14;
}



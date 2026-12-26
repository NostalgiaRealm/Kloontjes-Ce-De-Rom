
/* ==== FUN_10016010 @ 10016010 ==== 
 * signature: int __stdcall FUN_10016010(int param_1)
 * body: 10016010-100160ca
 */

int FUN_10016010(int param_1)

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
  short *local_8;
  int local_4;
  
  local_10 = param_1 + 2;
  local_14 = 0;
  local_8 = (short *)(*(short *)(param_1 + 0x82) * 2 + local_10);
  local_c = 0;
  local_4 = 4;
  psVar4 = (short *)(&DAT_100327a8 + *(short *)(param_1 + 0x7e) * 10);
  psVar6 = (short *)(param_1 + 100);
  psVar7 = (short *)(param_1 + 0x74);
  do {
    sVar1 = *psVar6;
    psVar5 = psVar4 + 1;
    iVar3 = FUN_10015ec0(&local_10,(int)sVar1,0x1f,local_8);
    sVar2 = (short)iVar3;
    *psVar7 = sVar2;
    local_14 = local_14 + (int)sVar1 * (int)sVar2;
    local_c = local_c + (int)*psVar4 * (int)sVar2;
    local_4 = local_4 + -1;
    psVar4 = psVar5;
    psVar6 = psVar6 + 1;
    psVar7 = psVar7 + 1;
  } while (local_4 != 0);
  *(short *)(param_1 + 0x5a) = (short)local_c + *psVar5;
  *(undefined2 *)(param_1 + 0x7c) = (undefined2)local_14;
  return local_14;
}



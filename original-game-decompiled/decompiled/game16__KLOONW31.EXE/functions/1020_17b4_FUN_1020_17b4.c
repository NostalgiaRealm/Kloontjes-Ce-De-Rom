
/* ==== FUN_1020_17b4 @ 1020:17b4 ==== 
 * signature: ulong * __stdcall16far FUN_1020_17b4(ulong * param_1, ulong * param_2, ulong * param_3)
 * body: 1020:17b4-1020:1826
 */

ulong * __stdcall16far FUN_1020_17b4(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  ulong local_12;
  ulong local_e;
  ulong local_a;
  ulong local_6;
  
  local_12 = *param_2 & *param_3;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (ulong *)param_2;
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (ulong *)param_3;
  local_e = puVar4[1] & puVar5[1];
  local_a = puVar4[2] & puVar5[2];
  local_6 = puVar4[3] & puVar5[3];
  puVar4 = &local_12;
  puVar5 = param_1;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return param_1;
}



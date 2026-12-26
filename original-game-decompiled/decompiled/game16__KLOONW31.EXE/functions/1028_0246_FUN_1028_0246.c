
/* ==== FUN_1028_0246 @ 1028:0246 ==== 
 * signature: undefined4 * __stdcall16far FUN_1028_0246(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 1028:0246-1028:02e8
 */

undefined4 * __stdcall16far FUN_1028_0246(undefined4 *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (uint *)param_2;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (uint *)param_3;
  local_12 = ~*param_2 & *param_3;
  local_10 = ~puVar4[1] & puVar5[1];
  local_e = ~puVar4[2] & puVar5[2];
  local_c = ~puVar4[3] & puVar5[3];
  local_a = ~puVar4[4] & puVar5[4];
  local_8 = ~puVar4[5] & puVar5[5];
  local_6 = ~puVar4[6] & puVar5[6];
  local_4 = ~puVar4[7] & puVar5[7];
  puVar4 = &local_12;
  puVar6 = param_1;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 2;
    *puVar2 = *(undefined4 *)puVar1;
  }
  return param_1;
}



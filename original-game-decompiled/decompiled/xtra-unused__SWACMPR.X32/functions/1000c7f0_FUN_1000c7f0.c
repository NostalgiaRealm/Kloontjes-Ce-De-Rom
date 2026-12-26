
/* ==== FUN_1000c7f0 @ 1000c7f0 ==== 
 * signature: undefined __stdcall FUN_1000c7f0(undefined4 * param_1, int * param_2, int * param_3, int param_4, int param_5, int param_6, short param_7, byte param_8, int param_9)
 * body: 1000c7f0-1000c919
 */

void FUN_1000c7f0(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                 short param_7,byte param_8,int param_9)

{
  uint *puVar1;
  int *piVar2;
  ushort uVar3;
  uint *puVar4;
  int *piVar5;
  short sVar6;
  uint uVar7;
  ushort *puVar8;
  char local_10;
  char local_f;
  short local_e;
  short local_4;
  
  puVar4 = (uint *)*param_2;
  puVar8 = (ushort *)*param_1;
  piVar5 = (int *)*param_3;
  while (0 < param_6) {
    param_6 = param_6 + -1;
    local_4 = 2;
    uVar7 = 0;
    local_e = 0;
    local_10 = '\0';
    local_f = '\0';
    do {
      uVar3 = *puVar8;
      sVar6 = (uVar3 ^ (short)uVar3 >> 0xf) - ((short)uVar3 >> 0xf);
      if (param_9 <= sVar6) {
        local_f = local_f + param_8;
        uVar7 = uVar7 << (param_8 & 0x1f) | sVar6 - param_9;
        sVar6 = (short)param_9;
      }
      puVar8 = puVar8 + 1;
      if (uVar3 != 0) {
        uVar7 = uVar7 * 2;
        if ((short)uVar3 < 0) {
          uVar7 = uVar7 | 1;
        }
        local_f = local_f + '\x01';
        local_10 = local_10 + -1;
      }
      local_e = param_7 * local_e + sVar6;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    puVar1 = puVar4 + 1;
    *puVar4 = (uint)*(ushort *)(param_4 + local_e * 2);
    piVar2 = piVar5 + 1;
    puVar4 = puVar4 + 2;
    *piVar5 = (uint)*(byte *)(local_e + param_5) + (int)local_10;
    piVar5 = piVar5 + 2;
    *puVar1 = uVar7;
    *piVar2 = (int)local_f;
  }
  *param_1 = puVar8;
  *param_2 = (int)puVar4;
  *param_3 = (int)piVar5;
  return;
}



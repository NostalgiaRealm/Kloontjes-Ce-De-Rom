
/* ==== FUN_1360_0128 @ 1360:0128 ==== 
 * signature: undefined __stdcall16far FUN_1360_0128(int * param_1, int * param_2)
 * body: 1360:0128-1360:018a;1360:018c-1360:01ac;1360:01ae-1360:01da
 */

void __stdcall16far FUN_1360_0128(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_16;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  byte local_8;
  int local_6;
  int local_4;
  
  puVar3 = (undefined4 *)((int)DAT_1628_0f7e + 0xe);
  puVar5 = &local_16;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  local_4 = (*param_2 - local_12) - local_e;
  iVar4 = (*param_1 - local_10) - local_c;
  if (local_a == 0x5a) {
    local_6 = -local_4;
    local_4 = iVar4;
  }
  else if (local_a == 0xb4) {
    local_6 = -iVar4;
    local_4 = -local_4;
  }
  else {
    local_6 = iVar4;
    if (local_a == 0x10e) {
      local_6 = local_4;
      local_4 = -iVar4;
    }
  }
  if ((local_8 & 1) == 0) {
    if ((local_8 & 2) != 0) {
      local_6 = -local_6;
    }
  }
  else {
    local_4 = -local_4;
  }
  *param_2 = local_12 + local_e + local_4;
  *param_1 = local_10 + local_c + local_6;
  return;
}



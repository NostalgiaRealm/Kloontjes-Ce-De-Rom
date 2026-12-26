
/* ==== FUN_1360_005c @ 1360:005c ==== 
 * signature: undefined __stdcall16far FUN_1360_005c(int param_1, int * param_2, int * param_3)
 * body: 1360:005c-1360:00ca;1360:00cc-1360:00ec;1360:00ee-1360:0126
 */

void __stdcall16far FUN_1360_005c(int param_1,int *param_2,int *param_3)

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
  local_4 = *param_3;
  local_6 = *param_2;
  if (param_1 == 0) {
    local_4 = local_4 - (local_12 + local_e);
    local_6 = local_6 - (local_10 + local_c);
  }
  iVar4 = local_4;
  if (local_a == 0x5a) {
    iVar4 = -local_6;
    local_6 = local_4;
    local_4 = iVar4;
  }
  else if (local_a == 0xb4) {
    local_6 = -local_6;
    local_4 = -local_4;
  }
  else if (local_a == 0x10e) {
    local_4 = local_6;
    local_6 = -iVar4;
  }
  if ((local_8 & 1) == 0) {
    if ((local_8 & 2) != 0) {
      local_6 = -local_6;
    }
  }
  else {
    local_4 = -local_4;
  }
  if (param_1 == 0) {
    local_4 = local_4 + local_12 + local_e;
    local_6 = local_6 + local_10 + local_c;
  }
  *param_3 = local_4;
  *param_2 = local_6;
  return;
}




/* ==== FUN_004e31fe @ 004e31fe ==== 
 * signature: undefined __stdcall FUN_004e31fe(int param_1, int param_2, undefined4 * param_3)
 * body: 004e31fe-004e32b8
 */

void FUN_004e31fe(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 1) {
    cVar1 = *(char *)(param_1 + 0x5f2b);
    puVar2 = (undefined4 *)(param_1 + 0x1008);
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)(param_1 + 0x78);
    }
    local_8 = *puVar2;
    iVar3 = param_1 + 0x1008;
    if (cVar1 == '\0') {
      iVar3 = param_1 + 0x78;
    }
    uVar4 = (uint)*(byte *)(iVar3 + 8);
    if (cVar1 == '\0') {
      iVar3 = param_1 + 0x78;
    }
    else {
      iVar3 = param_1 + 0x1008;
    }
  }
  else {
    if (param_2 != 2) {
      uVar4 = 0;
      local_8 = 0;
      goto LAB_004e329d;
    }
    cVar1 = *(char *)(param_1 + 0x5f2b);
    puVar2 = (undefined4 *)(param_1 + 0xff0);
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)(param_1 + 0x60);
    }
    local_8 = *puVar2;
    iVar3 = param_1 + 0xff0;
    if (cVar1 == '\0') {
      iVar3 = param_1 + 0x60;
    }
    uVar4 = (uint)*(byte *)(iVar3 + 8);
    if (cVar1 == '\0') {
      iVar3 = param_1 + 0x60;
    }
    else {
      iVar3 = param_1 + 0xff0;
    }
  }
  local_c = *(undefined4 *)(iVar3 + 4);
LAB_004e329d:
  *param_3 = 7;
  param_3[1] = local_8;
  param_3[2] = uVar4;
  param_3[3] = local_c;
  return;
}




/* ==== FUN_1210_001e @ 1210:001e ==== 
 * signature: undefined __stdcall16far FUN_1210_001e(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6)
 * body: 1210:001e-1210:0137
 */

void __stdcall16far
FUN_1210_001e(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined2 local_6;
  
  uVar1 = *(uint *)(param_3 + 2);
  local_6 = uVar1 + *(uint *)(param_5 + 2);
  uVar2 = *(uint *)(param_1 + 2);
  uVar3 = local_6 - uVar2;
  iVar4 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,*(uint *)(param_5 + 2))) -
          (uint)(local_6 < uVar2);
  if (iVar4 < 0) {
    bVar5 = uVar3 != 0;
    uVar3 = -uVar3;
    iVar4 = -(iVar4 + (uint)bVar5);
  }
  if ((iVar4 < 1) && ((iVar4 < 0 || (uVar3 < 0x65)))) {
    local_6 = uVar2;
  }
  *(uint *)(param_5 + 2) = local_6;
  uVar1 = *(uint *)(param_3 + 4);
  local_6 = uVar1 + *(uint *)(param_5 + 4);
  uVar2 = *(uint *)(param_1 + 4);
  uVar3 = local_6 - uVar2;
  iVar4 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,*(uint *)(param_5 + 4))) -
          (uint)(local_6 < uVar2);
  if (iVar4 < 0) {
    bVar5 = uVar3 != 0;
    uVar3 = -uVar3;
    iVar4 = -(iVar4 + (uint)bVar5);
  }
  if ((iVar4 < 1) && ((iVar4 < 0 || (uVar3 < 0x65)))) {
    local_6 = uVar2;
  }
  *(uint *)(param_5 + 4) = local_6;
  uVar1 = *(uint *)(param_3 + 6);
  local_6 = uVar1 + *(uint *)(param_5 + 6);
  uVar2 = *(uint *)(param_1 + 6);
  uVar3 = local_6 - uVar2;
  iVar4 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,*(uint *)(param_5 + 6))) -
          (uint)(local_6 < uVar2);
  if (iVar4 < 0) {
    bVar5 = uVar3 != 0;
    uVar3 = -uVar3;
    iVar4 = -(iVar4 + (uint)bVar5);
  }
  if ((iVar4 < 1) && ((iVar4 < 0 || (uVar3 < 0x65)))) {
    local_6 = uVar2;
  }
  *(uint *)(param_5 + 6) = local_6;
  return;
}



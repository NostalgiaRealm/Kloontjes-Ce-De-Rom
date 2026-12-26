
/* ==== FUN_10019c80 @ 10019c80 ==== 
 * signature: int __thiscall FUN_10019c80(void * this, void * param_1, int param_2)
 * body: 10019c80-10019de7
 */

int __thiscall FUN_10019c80(void *this,void *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_14;
  uint local_10;
  int local_c;
  int *local_8;
  int local_4;
  
  local_14 = 0;
  piVar6 = *(int **)(*(int *)(param_2 + 4) + 0x68);
  uVar1 = *(uint *)(*(int *)(param_2 + 4) + 100);
  local_8 = (int *)FUN_1001fcf0(param_1,*(int *)((int)this + 0x14) << 4,&local_14);
  if (local_14 != 0) {
    return local_14;
  }
  local_10 = 0;
  local_4 = 0;
  if (0 < *(int *)((int)this + 0x14)) {
    local_c = 0;
    piVar3 = local_8;
    do {
      iVar2 = FUN_100226f0((int *)(*(int *)((int)this + 0x10) + local_c),piVar6,uVar1);
      piVar5 = piVar3;
      if (iVar2 == 0) {
        piVar5 = piVar3 + 4;
        piVar4 = (int *)(*(int *)((int)this + 0x10) + local_c);
        local_10 = local_10 + 1;
        *piVar3 = *piVar4;
        piVar3[1] = piVar4[1];
        piVar3[2] = piVar4[2];
        piVar3[3] = piVar4[3];
      }
      local_c = local_c + 0x10;
      local_4 = local_4 + 1;
      piVar3 = piVar5;
    } while (local_4 < *(int *)((int)this + 0x14));
  }
  if (local_10 != 0) {
    piVar3 = (int *)FUN_1001fcf0(param_1,(local_10 + uVar1) * 0x10,&local_14);
    if (local_14 != 0) {
      return local_14;
    }
    piVar5 = piVar3;
    for (iVar2 = (uVar1 & 0xfffffff) << 2; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(char *)piVar5 = (char)*piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
      piVar5 = (int *)((int)piVar5 + 1);
    }
    piVar6 = local_8;
    piVar5 = piVar3 + uVar1 * 4;
    for (iVar2 = (local_10 & 0xfffffff) << 2; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_1001fd20(param_1,*(undefined4 *)(*(int *)(param_2 + 4) + 0x68));
    *(int **)(*(int *)(param_2 + 4) + 0x68) = piVar3;
    piVar6 = (int *)(*(int *)(param_2 + 4) + 100);
    *piVar6 = *piVar6 + local_10;
    piVar6 = *(int **)(*(int *)(param_2 + 4) + 0x24);
    (**(code **)(*piVar6 + 0x10))(piVar6,2);
  }
  FUN_1001fd20(param_1,local_8);
  return local_14;
}



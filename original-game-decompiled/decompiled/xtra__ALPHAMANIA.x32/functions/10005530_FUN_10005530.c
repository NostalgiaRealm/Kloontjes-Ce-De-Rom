
/* ==== FUN_10005530 @ 10005530 ==== 
 * signature: undefined __thiscall FUN_10005530(void * this, undefined1 * param_1)
 * body: 10005530-10005694
 */

void __thiscall FUN_10005530(void *this,undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *local_14;
  int local_8 [2];
  
  local_8[0] = 0;
  if (*(int *)((int)this + 0x2c) == 4) {
    puVar8 = param_1;
    if ((param_1 == (undefined1 *)0x0) &&
       (puVar8 = (undefined1 *)(**(code **)(*(int *)this + 4))(local_8), local_8[0] != 0)) {
      return;
    }
    local_14 = puVar8 + (*(int *)((int)this + 0x14) + -1) * *(int *)((int)this + 0x38);
    if (puVar8 < local_14) {
      do {
        iVar11 = 0;
        puVar9 = puVar8;
        puVar10 = local_14;
        if (0 < *(int *)((int)this + 0x18)) {
          do {
            uVar1 = puVar9[2];
            iVar11 = iVar11 + 1;
            uVar2 = puVar9[1];
            uVar3 = *puVar9;
            uVar4 = puVar9[3];
            uVar5 = puVar10[1];
            uVar6 = *puVar10;
            uVar7 = puVar10[3];
            puVar9[2] = puVar10[2];
            puVar9[1] = uVar5;
            *puVar9 = uVar6;
            puVar9[3] = uVar7;
            puVar10[2] = uVar1;
            puVar10[1] = uVar2;
            *puVar10 = uVar3;
            puVar10[3] = uVar4;
            puVar9 = puVar9 + *(int *)((int)this + 0x2c);
            puVar10 = puVar10 + *(int *)((int)this + 0x2c);
          } while (iVar11 < *(int *)((int)this + 0x18));
        }
        puVar8 = puVar8 + *(int *)((int)this + 0x38);
        local_14 = local_14 + -*(int *)((int)this + 0x38);
      } while (puVar8 < local_14);
    }
  }
  else {
    puVar8 = param_1;
    if ((param_1 == (undefined1 *)0x0) &&
       (puVar8 = (undefined1 *)(**(code **)(*(int *)this + 4))(local_8), local_8[0] != 0)) {
      return;
    }
    local_14 = puVar8 + (*(int *)((int)this + 0x14) + -1) * *(int *)((int)this + 0x38);
    if (puVar8 < local_14) {
      do {
        iVar11 = 0;
        puVar9 = local_14;
        puVar10 = puVar8;
        if (0 < *(int *)((int)this + 0x18)) {
          do {
            uVar1 = *puVar10;
            iVar11 = iVar11 + 1;
            *puVar10 = *puVar9;
            *puVar9 = uVar1;
            puVar10 = puVar10 + *(int *)((int)this + 0x2c);
            puVar9 = puVar9 + *(int *)((int)this + 0x2c);
          } while (iVar11 < *(int *)((int)this + 0x18));
        }
        puVar8 = puVar8 + *(int *)((int)this + 0x38);
        local_14 = local_14 + -*(int *)((int)this + 0x38);
      } while (puVar8 < local_14);
    }
  }
  if (param_1 == (undefined1 *)0x0) {
    (**(code **)(*(int *)this + 8))();
  }
  return;
}



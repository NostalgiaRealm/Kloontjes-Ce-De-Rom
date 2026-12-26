
/* ==== FUN_10008b80 @ 10008b80 ==== 
 * signature: undefined __cdecl FUN_10008b80(int * param_1)
 * body: 10008b80-10008e5b
 */

void __cdecl FUN_10008b80(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int *local_8;
  int local_4;
  
  iVar2 = param_1[0x67];
  bVar9 = param_1[0x5c] != 0;
  bVar4 = false;
  if (bVar9) {
    if ((param_1[0x5d] < param_1[0x5c]) || (0x3f < param_1[0x5d])) {
      bVar4 = true;
    }
    if (param_1[0x4a] == 1) goto LAB_10008bd3;
  }
  else if (param_1[0x5d] == 0) goto LAB_10008bd3;
  bVar4 = true;
LAB_10008bd3:
  if ((param_1[0x5e] != 0) && (param_1[0x5e] - param_1[0x5f] != 1)) {
    bVar4 = true;
  }
  if (0xd < param_1[0x5f]) {
    bVar4 = true;
  }
  if (bVar4) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    *(int *)(*param_1 + 0x18) = param_1[0x5c];
    *(int *)(*param_1 + 0x1c) = param_1[0x5d];
    *(int *)(*param_1 + 0x20) = param_1[0x5e];
    *(int *)(*param_1 + 0x24) = param_1[0x5f];
    (**(code **)*param_1)(param_1);
  }
  local_4 = 0;
  if (0 < param_1[0x4a]) {
    local_8 = param_1 + 0x4b;
    do {
      iVar3 = *(int *)(*local_8 + 4);
      piVar8 = (int *)(iVar3 * 0x100 + param_1[0x25]);
      if ((bVar9) && (*piVar8 < 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x6d;
        *(int *)(*param_1 + 0x18) = iVar3;
        *(undefined4 *)(*param_1 + 0x1c) = 0;
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      iVar7 = param_1[0x5c];
      if (iVar7 <= param_1[0x5d]) {
        do {
          iVar5 = piVar8[iVar7];
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          if (iVar5 != param_1[0x5e]) {
            *(undefined4 *)(*param_1 + 0x14) = 0x6d;
            *(int *)(*param_1 + 0x18) = iVar3;
            *(int *)(*param_1 + 0x1c) = iVar7;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          piVar8[iVar7] = param_1[0x5f];
          iVar7 = iVar7 + 1;
        } while (iVar7 <= param_1[0x5d]);
      }
      local_8 = local_8 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < param_1[0x4a]);
  }
  if (param_1[0x5e] == 0) {
    if (bVar9) {
      *(code **)(iVar2 + 4) = FUN_10009130;
    }
    else {
      *(code **)(iVar2 + 4) = FUN_10008e60;
    }
  }
  else if (bVar9) {
    *(code **)(iVar2 + 4) = FUN_100094f0;
  }
  else {
    *(code **)(iVar2 + 4) = FUN_100093d0;
  }
  local_4 = 0;
  if (0 < param_1[0x4a]) {
    piVar8 = param_1 + 0x4b;
    puVar6 = (undefined4 *)(iVar2 + 0x18);
    do {
      if (bVar9) {
        iVar3 = *(int *)(*piVar8 + 0x18);
        if (((iVar3 < 0) || (3 < iVar3)) || (param_1[iVar3 + 0x2e] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2f;
          *(int *)(*param_1 + 0x18) = iVar3;
          (**(code **)*param_1)(param_1);
        }
        piVar1 = (int *)(iVar2 + 0x2c + iVar3 * 4);
        FUN_10008050((int)param_1,param_1[iVar3 + 0x2e],piVar1);
        *(int *)(iVar2 + 0x3c) = *piVar1;
      }
      else if (param_1[0x5e] == 0) {
        iVar3 = *(int *)(*piVar8 + 0x14);
        if (((iVar3 < 0) || (3 < iVar3)) || (param_1[iVar3 + 0x2a] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2f;
          *(int *)(*param_1 + 0x18) = iVar3;
          (**(code **)*param_1)(param_1);
        }
        FUN_10008050((int)param_1,param_1[iVar3 + 0x2a],(int *)(iVar2 + iVar3 * 4 + 0x2c));
      }
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      piVar8 = piVar8 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < param_1[0x4a]);
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(int *)(iVar2 + 0x28) = param_1[0x41];
  return;
}



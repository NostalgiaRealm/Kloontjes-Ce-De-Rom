
/* ==== FUN_100074e0 @ 100074e0 ==== 
 * signature: undefined4 __cdecl FUN_100074e0(int param_1)
 * body: 100074e0-10007704
 */

undefined4 __cdecl FUN_100074e0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int local_34;
  uint local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int local_18;
  int local_10 [4];
  
  iVar1 = *(int *)(param_1 + 0x18c);
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x128)) {
    piVar6 = (int *)(param_1 + 300);
    piVar8 = local_10;
    do {
      iVar3 = *piVar6;
      iVar9 = *(int *)(iVar3 + 0xc);
      piVar6 = piVar6 + 1;
      iVar7 = iVar7 + 1;
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(iVar1 + 0x48 + *(int *)(iVar3 + 4) * 4),
                         *(int *)(param_1 + 0x88) * iVar9,iVar9,1);
      *piVar8 = iVar3;
      piVar8 = piVar8 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x128));
  }
  local_34 = *(int *)(iVar1 + 0x18);
  if (local_34 < *(int *)(iVar1 + 0x1c)) {
    local_18 = local_34 << 2;
    do {
      local_30 = *(uint *)(iVar1 + 0x14);
      if (local_30 < *(uint *)(param_1 + 0x13c)) {
        do {
          iStack_2c = 0;
          iStack_1c = 0;
          if (0 < *(int *)(param_1 + 0x128)) {
            piStack_20 = local_10;
            piVar6 = (int *)(param_1 + 300);
            do {
              iVar7 = *piVar6;
              iStack_24 = 0;
              iVar3 = *(int *)(iVar7 + 0x34);
              if (0 < *(int *)(iVar7 + 0x38)) {
                piVar8 = (int *)(*piStack_20 + local_18);
                do {
                  iStack_28 = 0;
                  iVar9 = *piVar8 + iVar3 * local_30 * 0x80;
                  if (0 < *(int *)(iVar7 + 0x34)) {
                    piVar5 = (int *)(iVar1 + 0x20 + iStack_2c * 4);
                    do {
                      *piVar5 = iVar9;
                      piVar5 = piVar5 + 1;
                      iVar9 = iVar9 + 0x80;
                      iStack_2c = iStack_2c + 1;
                      iStack_28 = iStack_28 + 1;
                    } while (iStack_28 < *(int *)(iVar7 + 0x34));
                  }
                  piVar8 = piVar8 + 1;
                  iStack_24 = iStack_24 + 1;
                } while (iStack_24 < *(int *)(iVar7 + 0x38));
              }
              piVar6 = piVar6 + 1;
              piStack_20 = piStack_20 + 1;
              iStack_1c = iStack_1c + 1;
            } while (iStack_1c < *(int *)(param_1 + 0x128));
          }
          cVar2 = (**(code **)(*(int *)(param_1 + 0x19c) + 4))(param_1,iVar1 + 0x20);
          if (cVar2 == '\0') {
            *(int *)(iVar1 + 0x18) = local_34;
            *(uint *)(iVar1 + 0x14) = local_30;
            return 0;
          }
          local_30 = local_30 + 1;
        } while (local_30 < *(uint *)(param_1 + 0x13c));
      }
      local_34 = local_34 + 1;
      local_18 = local_18 + 4;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    } while (local_34 < *(int *)(iVar1 + 0x1c));
  }
  uVar4 = *(int *)(param_1 + 0x88) + 1;
  *(uint *)(param_1 + 0x88) = uVar4;
  if (uVar4 < *(uint *)(param_1 + 0x120)) {
    FUN_100071d0(param_1);
    return 3;
  }
  (**(code **)(*(int *)(param_1 + 0x194) + 0xc))(param_1);
  return 4;
}



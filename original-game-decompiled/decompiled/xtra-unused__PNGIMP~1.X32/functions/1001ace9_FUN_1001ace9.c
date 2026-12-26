
/* ==== FUN_1001ace9 @ 1001ace9 ==== 
 * signature: undefined __cdecl FUN_1001ace9(int param_1, int * param_2)
 * body: 1001ace9-1001afe8
 */

void __cdecl FUN_1001ace9(int param_1,int *param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint local_38;
  uint local_34;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  
  iVar2 = *param_2;
  iVar3 = param_2[1];
  iVar4 = *(int *)param_2[2];
  iVar5 = *(int *)(param_2[2] + 4);
  iVar6 = *(int *)(param_2[2] + 8);
  uVar7 = *(uint *)(param_2[2] + 0x10);
  local_14 = 0;
  for (local_38 = 0; (int)local_38 < 0x10; local_38 = local_38 + 1) {
    *(undefined2 *)(param_1 + 0xb30 + local_38 * 2) = 0;
  }
  *(undefined2 *)(iVar2 + 2 + *(int *)(param_1 + 0xb50 + *(int *)(param_1 + 0x1448) * 4) * 4) = 0;
  local_1c = *(int *)(param_1 + 0x1448);
  while (local_1c = local_1c + 1, local_1c < 0x23d) {
    iVar8 = *(int *)(param_1 + 0xb50 + local_1c * 4);
    local_38 = *(ushort *)(iVar2 + 2 + (uint)*(ushort *)(iVar2 + 2 + iVar8 * 4) * 4) + 1;
    if ((int)uVar7 < (int)local_38) {
      local_14 = local_14 + 1;
      local_38 = uVar7;
    }
    *(short *)(iVar2 + 2 + iVar8 * 4) = (short)local_38;
    if (iVar8 <= iVar3) {
      psVar1 = (short *)(param_1 + 0xb30 + local_38 * 2);
      *psVar1 = *psVar1 + 1;
      local_18 = 0;
      if (iVar6 <= iVar8) {
        local_18 = *(int *)(iVar5 + (iVar8 - iVar6) * 4);
      }
      local_10 = (uint)*(ushort *)(iVar2 + iVar8 * 4);
      *(int *)(param_1 + 0x169c) = *(int *)(param_1 + 0x169c) + (local_18 + local_38) * local_10;
      if (iVar4 != 0) {
        *(int *)(param_1 + 0x16a0) =
             *(int *)(param_1 + 0x16a0) +
             ((uint)*(ushort *)(iVar4 + 2 + iVar8 * 4) + local_18) * local_10;
      }
    }
  }
  local_38 = uVar7;
  if (local_14 != 0) {
    do {
      do {
        local_38 = local_38 - 1;
      } while (*(short *)(param_1 + 0xb30 + local_38 * 2) == 0);
      psVar1 = (short *)(param_1 + 0xb30 + local_38 * 2);
      *psVar1 = *psVar1 + -1;
      *(short *)(param_1 + 0xb32 + local_38 * 2) = *(short *)(param_1 + 0xb32 + local_38 * 2) + 2;
      psVar1 = (short *)(param_1 + 0xb30 + uVar7 * 2);
      *psVar1 = *psVar1 + -1;
      local_14 = local_14 + -2;
      local_38 = uVar7;
    } while (0 < local_14);
    for (; local_38 != 0; local_38 = local_38 - 1) {
      local_34 = (uint)*(ushort *)(param_1 + 0xb30 + local_38 * 2);
      while (local_34 != 0) {
        local_1c = local_1c + -1;
        iVar4 = *(int *)(param_1 + 0xb50 + local_1c * 4);
        if (iVar4 <= iVar3) {
          if (*(ushort *)(iVar2 + 2 + iVar4 * 4) != local_38) {
            *(int *)(param_1 + 0x169c) =
                 *(int *)(param_1 + 0x169c) +
                 (local_38 - *(ushort *)(iVar2 + 2 + iVar4 * 4)) *
                 (uint)*(ushort *)(iVar2 + iVar4 * 4);
            *(short *)(iVar2 + 2 + iVar4 * 4) = (short)local_38;
          }
          local_34 = local_34 - 1;
        }
      }
    }
  }
  return;
}



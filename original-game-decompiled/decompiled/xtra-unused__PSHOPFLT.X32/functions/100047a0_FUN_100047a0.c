
/* ==== FUN_100047a0 @ 100047a0 ==== 
 * signature: LPVOID __cdecl FUN_100047a0(int param_1, int * param_2)
 * body: 100047a0-10004df6;10004dfc-10004e1d;10004e3b-10004e47
 */

LPVOID __cdecl FUN_100047a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  HGLOBAL pvVar5;
  int iVar6;
  uint uVar7;
  int local_5c;
  undefined1 local_48 [8];
  int local_40;
  uint local_3c;
  SIZE_T local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  LPVOID local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  short local_c [4];
  
  local_24 = (LPVOID)0x0;
  local_20 = *(int *)(param_1 + 4);
  local_1c = *(int *)(param_1 + 8);
  local_18 = *(undefined4 *)(param_1 + 0xc);
  local_14 = *(undefined4 *)(param_1 + 0x10);
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 1:
    local_3c = param_2[3] - param_2[1];
    uVar7 = (int)local_3c >> 0x1f;
    if (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) != uVar7) {
      local_3c = local_3c + (4 - (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7));
    }
    local_38 = (param_2[2] - *param_2) * local_3c;
    pvVar5 = GlobalAlloc(0x40,local_38);
    local_24 = GlobalLock(pvVar5);
    if (local_24 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    for (local_5c = *param_2; local_5c < param_2[2]; local_5c = local_5c + 1) {
      iVar6 = *param_2;
      iVar1 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x24);
      for (local_30 = param_2[1]; local_30 < param_2[3]; local_30 = local_30 + 1) {
        *(undefined1 *)(local_3c * (local_5c - iVar6) + (local_30 - param_2[1]) + (int)local_24) =
             *(undefined1 *)
              (*(int *)(param_1 + 0x1c) * (local_30 - local_1c) +
              iVar1 * (local_5c - local_20) + iVar2);
      }
    }
    break;
  default:
    FUN_10009fc0(0xffff8a6c,0);
    break;
  case 3:
    local_3c = (param_2[3] - param_2[1]) * 3;
    uVar7 = (int)local_3c >> 0x1f;
    if (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) != uVar7) {
      local_3c = local_3c + (4 - (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7));
    }
    local_38 = (param_2[2] - *param_2) * local_3c;
    pvVar5 = GlobalAlloc(0x40,local_38);
    local_24 = GlobalLock(pvVar5);
    if (local_24 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    for (local_5c = *param_2; local_5c < param_2[2]; local_5c = local_5c + 1) {
      iVar2 = local_5c - *param_2;
      iVar6 = *(int *)(param_1 + 0x18);
      iVar1 = *(int *)(param_1 + 0x24);
      for (local_30 = param_2[1]; local_30 < param_2[3]; local_30 = local_30 + 1) {
        iVar3 = local_30 - param_2[1];
        puVar4 = (undefined1 *)
                 (*(int *)(param_1 + 0x1c) * (local_30 - local_1c) +
                 iVar6 * (local_5c - local_20) + iVar1);
        *(undefined1 *)(iVar3 * 3 + local_3c * iVar2 + (int)local_24) =
             puVar4[*(int *)(param_1 + 0x20) * 2];
        *(undefined1 *)(iVar3 * 3 + local_3c * iVar2 + 1 + (int)local_24) =
             puVar4[*(int *)(param_1 + 0x20)];
        *(undefined1 *)(iVar3 * 3 + local_3c * iVar2 + 2 + (int)local_24) = *puVar4;
      }
    }
    break;
  case 4:
    local_3c = (param_2[3] - param_2[1]) * 3;
    uVar7 = (int)local_3c >> 0x1f;
    if (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) != uVar7) {
      local_3c = local_3c + (4 - (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7));
    }
    local_38 = (param_2[2] - *param_2) * local_3c;
    pvVar5 = GlobalAlloc(0x40,local_38);
    local_24 = GlobalLock(pvVar5);
    if (local_24 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    for (local_5c = *param_2; local_5c < param_2[2]; local_5c = local_5c + 1) {
      local_28 = local_5c - *param_2;
      local_2c = *(int *)(param_1 + 0x18) * (local_5c - local_20) + *(int *)(param_1 + 0x24);
      for (local_30 = param_2[1]; local_30 < param_2[3]; local_30 = local_30 + 1) {
        local_34 = local_30 - local_1c;
        iVar6 = local_30 - param_2[1];
        local_40 = *(int *)(param_1 + 0x1c) * local_34 + local_2c;
        for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
          local_c[local_10] = (short)*(char *)(*(int *)(param_1 + 0x20) * local_10 + local_40);
        }
        FUN_1000ada2(2,0,local_c,local_48);
        for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
          *(undefined1 *)(iVar6 * 3 + local_3c * local_28 + local_10 + (int)local_24) =
               local_48[local_10 * 2];
        }
      }
    }
    break;
  case 9:
    local_3c = (param_2[3] - param_2[1]) * 3;
    uVar7 = (int)local_3c >> 0x1f;
    if (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) != uVar7) {
      local_3c = local_3c + (4 - (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7));
    }
    local_38 = (param_2[2] - *param_2) * local_3c;
    pvVar5 = GlobalAlloc(0x40,local_38);
    local_24 = GlobalLock(pvVar5);
    if (local_24 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    for (local_5c = *param_2; local_5c < param_2[2]; local_5c = local_5c + 1) {
      local_28 = local_5c - *param_2;
      local_2c = *(int *)(param_1 + 0x18) * (local_5c - local_20) + *(int *)(param_1 + 0x24);
      for (local_30 = param_2[1]; local_30 < param_2[3]; local_30 = local_30 + 1) {
        local_34 = local_30 - local_1c;
        iVar6 = local_30 - param_2[1];
        local_40 = *(int *)(param_1 + 0x1c) * local_34 + local_2c;
        for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
          local_c[local_10] = (short)*(char *)(*(int *)(param_1 + 0x20) * local_10 + local_40);
        }
        FUN_1000ada2(3,0,local_c,local_48);
        for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
          *(undefined1 *)(iVar6 * 3 + local_3c * local_28 + local_10 + (int)local_24) =
               local_48[local_10 * 2];
        }
      }
    }
  }
  return local_24;
}



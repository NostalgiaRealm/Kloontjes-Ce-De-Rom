
/* ==== FUN_10012a50 @ 10012a50 ==== 
 * signature: undefined __cdecl FUN_10012a50(int * param_1, int param_2, byte * param_3, byte * param_4, undefined4 param_5)
 * body: 10012a50-10012d55;10012d5b-10012d6e;10012d83-10012d87
 */

void __cdecl FUN_10012a50(int *param_1,int param_2,byte *param_3,byte *param_4,undefined4 param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_68;
  uint local_58;
  byte local_50;
  byte *local_4c;
  uint local_48;
  byte *local_44;
  byte *local_3c;
  byte *local_38;
  uint local_34;
  byte *local_30;
  byte *local_28;
  byte *local_24;
  uint local_20;
  byte *local_1c;
  byte *local_18;
  uint local_14;
  byte *local_10;
  byte *local_8;
  
  switch(param_5) {
  case 0:
    break;
  case 1:
    local_14 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    local_10 = param_3 + local_14;
    local_8 = param_3;
    for (; local_14 < *(uint *)(param_2 + 4); local_14 = local_14 + 1) {
      *local_10 = *local_8 + *local_10;
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
    }
    break;
  case 2:
    local_1c = param_3;
    local_18 = param_4;
    for (local_20 = 0; local_20 < *(uint *)(param_2 + 4); local_20 = local_20 + 1) {
      *local_1c = *local_18 + *local_1c;
      local_1c = local_1c + 1;
      local_18 = local_18 + 1;
    }
    break;
  case 3:
    bVar1 = *(byte *)(param_2 + 0xb);
    local_30 = param_3;
    local_28 = param_4;
    for (local_34 = 0; local_34 < (uint)((int)(bVar1 + 7) >> 3); local_34 = local_34 + 1) {
      *local_30 = (char)((int)(uint)*local_28 >> 1) + *local_30;
      local_30 = local_30 + 1;
      local_28 = local_28 + 1;
    }
    local_24 = param_3;
    for (; local_34 < *(uint *)(param_2 + 4); local_34 = local_34 + 1) {
      *local_30 = (char)(((uint)*local_24 + (uint)*local_28) / 2) + *local_30;
      local_30 = local_30 + 1;
      local_24 = local_24 + 1;
      local_28 = local_28 + 1;
    }
    break;
  case 4:
    uVar2 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    local_44 = param_3;
    local_3c = param_4;
    local_38 = param_3 + -uVar2;
    local_4c = param_4 + -uVar2;
    for (local_48 = 0; local_48 < *(uint *)(param_2 + 4); local_48 = local_48 + 1) {
      local_50 = *local_3c;
      if (local_48 < uVar2) {
        local_68 = 0;
        local_58 = 0;
      }
      else {
        local_68 = (uint)*local_4c;
        local_58 = (uint)*local_38;
      }
      iVar3 = (local_50 + local_58) - local_68;
      iVar4 = FUN_10020d20(iVar3 - local_58);
      iVar5 = FUN_10020d20(iVar3 - (uint)local_50);
      iVar3 = FUN_10020d20(iVar3 - local_68);
      if ((iVar5 < iVar4) || (iVar3 < iVar4)) {
        if (iVar3 < iVar5) {
          local_50 = (byte)local_68;
        }
      }
      else {
        local_50 = (byte)local_58;
      }
      *local_44 = *local_44 + local_50;
      local_44 = local_44 + 1;
      local_3c = local_3c + 1;
      local_38 = local_38 + 1;
      local_4c = local_4c + 1;
    }
    break;
  default:
    FUN_100054e0(param_1,s_Bad_adaptive_filter_type_1002fe78);
  }
  return;
}



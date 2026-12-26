
/* ==== FUN_100178bf @ 100178bf ==== 
 * signature: uint __cdecl FUN_100178bf(int param_1, uint param_2)
 * body: 100178bf-10017c00
 */

uint __cdecl FUN_100178bf(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *local_34;
  uint local_2c;
  char local_24;
  uint local_20;
  char *local_18;
  uint local_14;
  uint local_10;
  char local_c;
  
  local_2c = *(uint *)(param_1 + 0x70);
  local_18 = (char *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x2c));
  local_14 = *(uint *)(param_1 + 0x6c);
  local_20 = *(uint *)(param_1 + 0x84);
  if (*(int *)(param_1 + 0x20) - 0x106U < *(uint *)(param_1 + 0x60)) {
    local_10 = *(int *)(param_1 + 0x60) - (*(int *)(param_1 + 0x20) + -0x106);
  }
  else {
    local_10 = 0;
  }
  pcVar3 = (char *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x2c));
  local_c = local_18[local_14 - 1];
  local_24 = local_18[local_14];
  if (*(uint *)(param_1 + 0x80) <= *(uint *)(param_1 + 0x6c)) {
    local_2c = local_2c >> 2;
  }
  if (*(uint *)(param_1 + 0x68) < local_20) {
    local_20 = *(uint *)(param_1 + 0x68);
  }
  do {
    local_34 = (char *)(*(int *)(param_1 + 0x2c) + param_2);
    if ((((local_34[local_14] == local_24) && (local_34[local_14 - 1] == local_c)) &&
        (*local_34 == *local_18)) && (local_18[1] == local_34[1])) {
      local_18 = local_18 + 2;
      local_34 = local_34 + 2;
      while (((((pcVar2 = local_18 + 1, local_34[1] == local_18[1] &&
                (pcVar2 = local_18 + 2, local_34[2] == local_18[2])) &&
               ((pcVar2 = local_18 + 3, local_34[3] == local_18[3] &&
                ((pcVar2 = local_18 + 4, local_34[4] == local_18[4] &&
                 (pcVar2 = local_18 + 5, local_34[5] == local_18[5])))))) &&
              (pcVar2 = local_18 + 6, local_34[6] == local_18[6])) &&
             (pcVar2 = local_18 + 7, local_34[7] == local_18[7]))) {
        local_18 = local_18 + 8;
        local_34 = local_34 + 8;
        pcVar2 = local_18;
        if ((*local_34 != *local_18) || (pcVar3 + 0x102 <= local_18)) break;
      }
      local_18 = pcVar2;
      iVar1 = -((int)(pcVar3 + 0x102) - (int)local_18);
      uVar4 = iVar1 + 0x102;
      local_18 = pcVar3;
      if ((int)local_14 < (int)uVar4) {
        *(uint *)(param_1 + 100) = param_2;
        local_14 = uVar4;
        if ((int)local_20 <= (int)uVar4) {
LAB_10017bda:
          if (*(uint *)(param_1 + 0x68) < local_14) {
            local_14 = *(uint *)(param_1 + 0x68);
          }
          return local_14;
        }
        local_c = pcVar3[iVar1 + 0x101];
        local_24 = pcVar3[uVar4];
      }
    }
    param_2 = (uint)*(ushort *)
                     (*(int *)(param_1 + 0x34) + (*(uint *)(param_1 + 0x28) & param_2) * 2);
    if ((param_2 <= local_10) || (local_2c = local_2c - 1, local_2c == 0)) goto LAB_10017bda;
  } while( true );
}



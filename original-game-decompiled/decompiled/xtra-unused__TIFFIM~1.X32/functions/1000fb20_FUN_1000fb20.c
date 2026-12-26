
/* ==== FUN_1000fb20 @ 1000fb20 ==== 
 * signature: undefined __cdecl FUN_1000fb20(int param_1)
 * body: 1000fb20-1000fcb8
 */

void __cdecl FUN_1000fb20(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 0x184);
  uVar2 = *(uint *)(iVar1 + 0x34);
  uVar5 = *(uint *)(iVar1 + 0x30);
  if (((*(byte *)(iVar1 + 0x18) & 4) != 0) && (uVar2 != 4)) {
    if ((int)uVar2 < 4) {
      local_4 = uVar2 + 4;
    }
    else {
      local_4 = uVar2 - 4;
    }
    if ((int)uVar2 < (int)local_4) {
      do {
        cVar4 = (char)local_4;
        local_4 = local_4 - uVar2;
        if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
          FUN_10009710(param_1);
        }
        **(byte **)(param_1 + 0x198) = (byte)uVar5 | (byte)(0 >> (cVar4 - (char)uVar2 & 0x1fU));
        uVar5 = 0;
        uVar2 = 8;
        *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
        *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
      } while (8 < (int)local_4);
    }
    uVar5 = uVar5 | 0 << ((char)uVar2 - (char)local_4 & 0x1fU);
    uVar2 = uVar2 - local_4;
    if (uVar2 == 0) {
      if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
        FUN_10009710(param_1);
      }
      **(undefined1 **)(param_1 + 0x198) = (char)uVar5;
      uVar5 = 0;
      uVar2 = 8;
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    }
  }
  local_4 = 0xc;
  uVar6 = 1;
  if ((*(uint *)(iVar1 + 0x18) & 1) != 0) {
    local_4 = 0xd;
    uVar6 = *(int *)(iVar1 + 0x38) == 0 | 2;
  }
  if (uVar2 < local_4) {
    do {
      cVar4 = (char)local_4;
      local_4 = local_4 - uVar2;
      if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
        FUN_10009710(param_1);
      }
      **(byte **)(param_1 + 0x198) = (byte)uVar5 | (byte)(uVar6 >> (cVar4 - (char)uVar2 & 0x1fU));
      uVar5 = 0;
      uVar2 = 8;
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    } while (8 < local_4);
  }
  uVar5 = uVar5 | (*(uint *)(&DAT_1002d658 + local_4 * 4) & uVar6) <<
                  ((char)uVar2 - (char)local_4 & 0x1fU);
  iVar3 = uVar2 - local_4;
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
      FUN_10009710(param_1);
    }
    **(undefined1 **)(param_1 + 0x198) = (char)uVar5;
    uVar5 = 0;
    iVar3 = 8;
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
  }
  *(uint *)(iVar1 + 0x30) = uVar5;
  *(int *)(iVar1 + 0x34) = iVar3;
  return;
}



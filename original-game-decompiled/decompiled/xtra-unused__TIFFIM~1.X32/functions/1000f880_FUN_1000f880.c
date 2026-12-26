
/* ==== FUN_1000f880 @ 1000f880 ==== 
 * signature: undefined __cdecl FUN_1000f880(int param_1, int param_2, int param_3)
 * body: 1000f880-1000fb13
 */

void __cdecl FUN_1000f880(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint local_c;
  
  iVar3 = *(int *)(param_1 + 0x184);
  uVar4 = *(uint *)(iVar3 + 0x34);
  uVar7 = *(uint *)(iVar3 + 0x30);
  if (0xa3f < param_2) {
    do {
      uVar2 = *(ushort *)(param_3 + 0x26c);
      local_c = (uint)*(ushort *)(param_3 + 0x26a);
      if (uVar4 < local_c) {
        do {
          cVar6 = (char)local_c;
          local_c = local_c - uVar4;
          if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
            FUN_10009710(param_1);
          }
          **(byte **)(param_1 + 0x198) =
               (byte)uVar7 | (byte)(uVar2 >> (cVar6 - (char)uVar4 & 0x1fU));
          uVar7 = 0;
          uVar4 = 8;
          *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
          *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
        } while (8 < local_c);
      }
      uVar7 = uVar7 | (*(uint *)(&DAT_1002d658 + local_c * 4) & (uint)uVar2) <<
                      ((char)uVar4 - (char)local_c & 0x1fU);
      uVar4 = uVar4 - local_c;
      if (uVar4 == 0) {
        if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
          FUN_10009710(param_1);
        }
        **(undefined1 **)(param_1 + 0x198) = (char)uVar7;
        uVar7 = 0;
        uVar4 = 8;
        *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
        *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
      }
      param_2 = param_2 - *(short *)(param_3 + 0x26e);
    } while (0xa3f < param_2);
  }
  if (0x3f < param_2) {
    puVar1 = (ushort *)(param_3 + 0x17a + (param_2 >> 6) * 6);
    uVar2 = puVar1[1];
    local_c = (uint)*puVar1;
    if (uVar4 < local_c) {
      do {
        cVar6 = (char)local_c;
        local_c = local_c - uVar4;
        if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
          FUN_10009710(param_1);
        }
        **(byte **)(param_1 + 0x198) = (byte)uVar7 | (byte)(uVar2 >> (cVar6 - (char)uVar4 & 0x1fU));
        uVar7 = 0;
        uVar4 = 8;
        *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
        *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
      } while (8 < local_c);
    }
    uVar7 = uVar7 | (*(uint *)(&DAT_1002d658 + local_c * 4) & (uint)uVar2) <<
                    ((char)uVar4 - (char)local_c & 0x1fU);
    uVar4 = uVar4 - local_c;
    if (uVar4 == 0) {
      if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
        FUN_10009710(param_1);
      }
      **(undefined1 **)(param_1 + 0x198) = (char)uVar7;
      uVar7 = 0;
      uVar4 = 8;
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    }
    param_2 = param_2 - (short)puVar1[2];
  }
  puVar1 = (ushort *)(param_3 + param_2 * 6);
  uVar2 = puVar1[1];
  local_c = (uint)*puVar1;
  if (uVar4 < local_c) {
    do {
      cVar6 = (char)local_c;
      local_c = local_c - uVar4;
      if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
        FUN_10009710(param_1);
      }
      **(byte **)(param_1 + 0x198) = (byte)uVar7 | (byte)(uVar2 >> (cVar6 - (char)uVar4 & 0x1fU));
      uVar7 = 0;
      uVar4 = 8;
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    } while (8 < local_c);
  }
  uVar7 = uVar7 | (*(uint *)(&DAT_1002d658 + local_c * 4) & (uint)uVar2) <<
                  ((char)uVar4 - (char)local_c & 0x1fU);
  iVar5 = uVar4 - local_c;
  if (iVar5 == 0) {
    if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
      FUN_10009710(param_1);
    }
    **(undefined1 **)(param_1 + 0x198) = (char)uVar7;
    uVar7 = 0;
    iVar5 = 8;
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
  }
  *(uint *)(iVar3 + 0x30) = uVar7;
  *(int *)(iVar3 + 0x34) = iVar5;
  return;
}



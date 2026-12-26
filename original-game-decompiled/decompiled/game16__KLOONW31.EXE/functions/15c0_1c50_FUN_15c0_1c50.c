
/* ==== FUN_15c0_1c50 @ 15c0:1c50 ==== 
 * signature: undefined __stdcall16far FUN_15c0_1c50(uint param_1, undefined4 param_2)
 * body: 15c0:1c50-15c0:1cf2;15c0:1cf4-15c0:1d14;15c0:1d16-15c0:1e43
 */

void __stdcall16far FUN_15c0_1c50(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  byte bVar7;
  int in_DX;
  uint uVar8;
  undefined2 extraout_DX;
  int iVar9;
  undefined2 uVar10;
  bool bVar11;
  int *piVar12;
  int iVar14;
  int *piVar13;
  undefined4 local_6;
  
  if (*(char *)((int)param_2 + param_1 * 0x14 + 0x552d) == '\n') {
    local_6 = (int *)*(undefined4 *)((int)param_2 + param_1 * 0x14 + 0x5522);
  }
  else {
    local_6 = (int *)0x0;
  }
  if (local_6 != (int *)0x0) {
    iVar3 = FUN_1010_0052(*(undefined4 *)((int)*(undefined4 *)local_6 + 2));
    if (in_DX != 0 || iVar3 != 0) {
      piVar12 = (int *)local_6;
      iVar14 = (int)((ulong)local_6 >> 0x10);
      uVar4 = FUN_15c0_14fa((undefined4 *)piVar12,iVar14);
      if ((char)uVar4 == '\0') {
        bVar11 = false;
        if ((int)param_1 < 0x80) {
          uVar4 = 1;
          uVar8 = 0;
          bVar7 = (byte)param_1 & 0x1f;
          if ((param_1 & 0x1f) != 0) {
            do {
              bVar11 = CARRY2(uVar4,uVar4);
              uVar4 = uVar4 * 2;
              uVar8 = uVar8 * 2 + (uint)bVar11;
              bVar7 = bVar7 - 1;
            } while (bVar7 != 0);
          }
          iVar9 = (int)(param_1 & 0xffe7) >> 3;
          if ((uVar8 & *(uint *)((int)param_2 + iVar9 + 0x546c)) == 0 &&
              (uVar4 & *(uint *)((int)param_2 + iVar9 + 0x546a)) == 0) {
            bVar11 = false;
          }
          else {
            bVar11 = true;
          }
        }
        if (bVar11) {
          FUN_15c0_20f2(0,(undefined4 *)piVar12,iVar14);
          FUN_15c0_149e(0,(undefined4 *)piVar12,iVar14);
        }
        else {
          uVar6 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
          iVar9 = (int)*(undefined4 *)local_6;
          uVar1 = *(undefined1 *)(iVar9 + 0xd);
          *(undefined1 *)(iVar9 + 0xd) = 1;
          FUN_15c0_20f2(1,(undefined4 *)piVar12,iVar14);
          *(undefined1 *)((int)*(undefined4 *)local_6 + 0xd) = uVar1;
        }
        FUN_15c0_1534(1,(undefined4 *)piVar12,iVar14);
        piVar13 = local_6;
        bVar11 = FUN_1050_1830(4,*(ulong *)(iVar3 + 0x20));
        FUN_15c0_1f2e(bVar11,(undefined4 *)(int *)piVar13,(int)((ulong)piVar13 >> 0x10));
        if ((*(char *)((int)*(undefined4 *)local_6 + 9) == '\0') ||
           (*(char *)((int)*(undefined4 *)local_6 + 10) == '\0')) {
          uVar6 = extraout_DX;
          cVar2 = FUN_15d0_425c();
          if (cVar2 == '\0') {
            piVar13 = local_6;
            bVar11 = FUN_1050_1830(8,*(ulong *)(iVar3 + 0x20));
            FUN_15c0_1fce(bVar11,(int *)piVar13,(int)((ulong)piVar13 >> 0x10));
          }
          else {
            uVar5 = FUN_15d0_4270();
            uVar10 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
            iVar9 = (int)*(undefined4 *)local_6;
            *(undefined2 *)(iVar9 + 0x16) = uVar5;
            *(undefined2 *)(iVar9 + 0x18) = uVar6;
          }
        }
        else {
          *(undefined1 *)((int)*(undefined4 *)local_6 + 6) = 1;
          FUN_15c0_1fac((undefined4 *)piVar12,iVar14);
        }
      }
      FUN_15c0_1e44(CONCAT22(param_1,*(undefined2 *)((int)param_2 + 0x5f1a)),(undefined4 *)local_6);
      uVar6 = FUN_15c0_1e80((undefined4 *)piVar12,iVar14);
      if ((char)uVar6 != '\0') {
        bVar11 = FUN_1050_1830(4,*(ulong *)(iVar3 + 0x20));
        if (bVar11) {
          uVar4 = FUN_15c0_1eba((undefined4 *)piVar12,iVar14);
          if ((char)uVar4 == '\0') {
            *(undefined1 *)((int)*(undefined4 *)local_6 + 8) = 1;
            return;
          }
        }
        else if ((*(char *)((int)*(undefined4 *)local_6 + 9) == '\0') ||
                (*(char *)((int)*(undefined4 *)local_6 + 10) == '\0')) {
          FUN_15c0_2042((undefined4 *)piVar12,iVar14);
        }
      }
    }
  }
  return;
}




/* ==== FUN_1320_1124 @ 1320:1124 ==== 
 * signature: undefined __cdecl16far FUN_1320_1124(void)
 * body: 1320:1124-1320:1326;1320:1328-1320:1476
 */

void __cdecl16far FUN_1320_1124(void)

{
  uint *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 uVar9;
  undefined2 unaff_CS;
  int unaff_SS;
  byte *pbVar10;
  byte local_23c [384];
  byte local_bc [128];
  undefined4 local_3c [6];
  uint *local_22;
  int local_20;
  long local_1e;
  int *local_1a;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  undefined4 local_c;
  int local_8;
  byte *local_6;
  int local_4;
  
  uVar6 = 0;
  local_10 = 0;
  FUN_1320_003c(local_3c,unaff_SS);
  local_1a = (int *)0x0;
  iVar4 = *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x84);
  local_c = (uint *)CONCAT22(iVar4,(uint *)local_c);
  if (iVar4 != 0) {
    FUN_1320_1584(0);
    iVar4 = GETMENUITEMCOUNT();
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1628_0b8a;
    uVar6 = (uint)(iVar4 != *(int *)(iVar5 + 0x84));
    iVar4 = 0;
    if (0 < *(int *)(iVar5 + 0x84)) {
      local_4 = 0;
      local_6 = local_23c;
      local_e = uVar6;
      do {
        GETMENUSTRING(0x1778,0x400,0x10,local_6,unaff_SS,uVar6);
        iVar5 = GETSUBMENU(0x1778,uVar6);
        if (iVar5 == *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xea)) {
          REMOVEMENU(0x1778,0,uVar6);
        }
        else {
          DELETEMENU(0x1778,0,uVar6);
        }
        *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + local_4 + 0xb6) = 0;
        local_4 = local_4 + 2;
        local_6 = local_6 + 0x10;
        iVar4 = iVar4 + 1;
        uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
        iVar5 = (int)*(undefined4 *)&DAT_1628_0b8a;
      } while (iVar4 < *(int *)(iVar5 + 0x84));
    }
    unaff_CS = 0x1778;
    *(undefined2 *)(iVar5 + 0x84) = 0;
  }
  uVar7 = unaff_CS;
  if (*(int *)&DAT_1628_042c != 0) {
    uVar7 = 0x1778;
    iVar4 = GETSUBMENU(unaff_CS,uVar6);
    uVar8 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1628_0b8a;
    if (iVar4 != *(int *)(iVar5 + 0xea)) {
      uVar7 = 0x1778;
      INSERTMENU(0x1778,iVar5 + 0xee,uVar8,(char)*(undefined2 *)(iVar5 + 0xea),0x410,uVar6);
    }
  }
  piVar3 = *(int **)*(undefined4 *)&DAT_1628_2b60;
  puVar1 = (uint *)*piVar3;
  local_20 = ((int *)piVar3)[1];
  *(uint *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x84) = *puVar1 / 6;
  uVar8 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1628_0b8a;
  if ((*(int *)(iVar4 + 0x84) != local_c._2_2_) || (*(int *)&DAT_1628_2bf2 == 3)) {
    local_10 = 1;
  }
  local_8 = 0;
  local_e = uVar6;
  if (0 < *(int *)(iVar4 + 0x84)) {
    local_6 = (byte *)0x0;
    local_12 = 0;
    local_c = (uint *)CONCAT22(local_20,puVar1 + 3);
    local_22 = puVar1;
    do {
      iVar4 = local_12;
      local_1a = *(int **)local_c;
      puVar2 = (undefined2 *)*local_1a;
      local_14 = ((int *)local_1a)[1];
      *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + local_12 + 0x86) = *puVar2;
      if ((*(int *)&DAT_1628_042c == 0) || (local_12 != 0)) {
        uVar7 = CREATEMENU(uVar7);
        *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + iVar4 + 0xb6) = uVar7;
        local_4 = FUN_1320_06ee(0,**(int **)local_1a,(long)local_1a);
        FUN_1320_081e(0,local_4 << 8,
                      *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xb6 + iVar4),local_1a);
        FUN_1320_0084((int)local_3c,unaff_SS,local_bc,unaff_SS,(byte *)CONCAT22(local_14,puVar2 + 7)
                     );
        INSERTMENU(0x1778,local_bc,unaff_SS,
                   (char)*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xb6 + iVar4),0x410,
                   local_8 - ((*(int *)&DAT_1628_042c != 0) - local_e));
        if (local_10 == 0) {
          iVar4 = 0;
          do {
            if ((local_bc[iVar4] == 0) || ((local_6 + iVar4)[(int)local_23c] == 0)) break;
            if ((local_6 + iVar4)[(int)local_23c] != local_bc[iVar4]) {
              local_10 = 1;
              break;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x10);
        }
      }
      else {
        *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xb6) = 0;
        pbVar10 = FUN_1320_0fae(1,(int)puVar2,local_14);
        FUN_1320_0084((int)local_3c,unaff_SS,local_bc,unaff_SS,pbVar10);
        FUN_1320_003c(local_3c,unaff_SS);
        uVar8 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
        iVar4 = (int)*(undefined4 *)&DAT_1628_0b8a;
        MODIFYMENU(uVar7,local_bc,(char)unaff_SS,*(undefined2 *)(iVar4 + 0xec),0,
                   *(undefined2 *)(iVar4 + 0xec));
      }
      uVar7 = 0x1778;
      local_6 = local_6 + 0x10;
      local_12 = local_12 + 2;
      local_c = (uint *)CONCAT22(local_c._2_2_,(uint *)local_c + 3);
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x84));
  }
  if (local_10 != 0) {
    local_1e = 0;
    uVar8 = *(undefined2 *)&DAT_1628_2bf4;
    uVar9 = 0x78;
    iVar4 = GETWINDOW(uVar7,5);
    if (iVar4 != 0) {
      uVar9 = 0x78;
      iVar5 = ISZOOMED(0x1778,iVar4,uVar8);
      if (iVar5 != 0) {
        uVar9 = 0xf8;
        iVar5 = FUN_10f8_0242((undefined2 *)&local_1e,CONCAT22(iVar4,unaff_SS));
        if (iVar5 != 0) {
          uVar9 = 0x20;
          FUN_1220_04fa((int)local_1e,(int)((ulong)local_1e >> 0x10));
        }
      }
    }
    *(undefined2 *)0xb86 = 1;
    uVar7 = *(undefined2 *)&DAT_1628_2bf6;
    DRAWMENUBAR(uVar9,uVar7);
    *(undefined2 *)0xb86 = 0;
    if (local_1e != 0) {
      VALIDATERECT(0x1778,0,0,(char)iVar4,uVar7);
    }
  }
  return;
}



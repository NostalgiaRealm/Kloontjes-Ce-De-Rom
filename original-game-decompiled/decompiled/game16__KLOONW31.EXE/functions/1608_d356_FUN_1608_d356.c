
/* ==== FUN_1608_d356 @ 1608:d356 ==== 
 * signature: undefined __stdcall16far FUN_1608_d356(int param_1)
 * body: 1608:d356-1608:d51b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1608_d356(int param_1)

{
  undefined2 uVar1;
  bool bVar2;
  undefined2 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined3 extraout_var;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined2 unaff_SS;
  undefined4 *puVar11;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined1 local_8 [4];
  uint local_4;
  
  bVar2 = true;
  if (DAT_1628_282c != (undefined2 *)0x0) {
    *DAT_1628_282c = 1;
  }
  if (param_1 == 0) {
    local_4 = 0;
    iVar5 = FUN_15d8_1944();
    if (iVar5 != 0) {
      puVar10 = (undefined4 *)0xe928;
      piVar9 = (int *)0xe948;
      do {
        local_16 = (int *)CONCAT22(DAT_1628_1f72,piVar9);
        puVar11 = (undefined4 *)FUN_1150_018e(*piVar9,(undefined4 *)*(undefined4 *)0x7a90);
        uVar7 = (uint)((ulong)puVar11 >> 0x10);
        uVar8 = uVar7 | (uint)(undefined4 *)puVar11;
        local_8 = (undefined1  [4])puVar11;
        if (uVar8 != 0) {
          iVar5 = FUN_1098_0060(*puVar10,(undefined4 *)puVar11,uVar7);
          if (uVar8 != 0 || iVar5 != 0) {
            FUN_1220_07d0(*puVar10);
          }
        }
        puVar6 = FUN_1010_0024((undefined4 *)local_8,0);
        *puVar10 = *puVar6;
        if (*local_16 != 0) {
          FUN_15d8_2796(*local_16,local_4);
          *local_16 = 0;
        }
        puVar10 = puVar10 + 1;
        piVar9 = piVar9 + 1;
        uVar7 = FUN_15d8_1944();
        local_4 = local_4 + 1;
      } while (local_4 < uVar7);
    }
  }
  else {
    piVar9 = (int *)(param_1 * 2 + -0x16ba);
    local_1a = (int *)CONCAT22(DAT_1628_1f72,piVar9);
    local_8 = (undefined1  [4])FUN_1150_018e(*piVar9,(undefined4 *)*(undefined4 *)0x7a90);
    uVar7 = (uint)((ulong)local_8 >> 0x10);
    uVar8 = uVar7 | (uint)SUB42(local_8,0);
    if (uVar8 != 0) {
      puVar10 = (undefined4 *)(param_1 * 4 + -0x16dc);
      local_1e = (undefined4 *)CONCAT22(DAT_1628_1f72,puVar10);
      iVar5 = FUN_1098_0060(*puVar10,SUB42(local_8,0),uVar7);
      if (uVar8 != 0 || iVar5 != 0) {
        FUN_1220_07d0(*local_1e);
      }
    }
    puVar10 = FUN_1010_0024((undefined4 *)(local_8 + 2),0);
    uVar3 = DAT_1628_1f72;
    uVar1 = *(undefined2 *)((int)puVar10 + 2);
    *(undefined2 *)(param_1 * 4 + -0x16dc) = (int)*puVar10;
    *(undefined2 *)(param_1 * 4 + -0x16da) = uVar1;
    if (*local_1a != 0) {
      FUN_15d8_2796(*local_1a,param_1 - 1);
      *local_1a = 0;
    }
  }
  uVar7 = 0;
  iVar5 = FUN_15d8_1944();
  if (iVar5 != 0) {
    do {
      bVar4 = FUN_15d8_2068(uVar7);
      if ((int)CONCAT31(extraout_var,bVar4) != 0) {
        bVar2 = false;
      }
      uVar8 = FUN_15d8_1944();
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  if (bVar2) {
    FUN_11d8_040a(0);
  }
  _DAT_1628_1062 = 0;
  return;
}



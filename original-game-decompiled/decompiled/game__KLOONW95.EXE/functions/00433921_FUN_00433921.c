
/* ==== FUN_00433921 @ 00433921 ==== 
 * signature: undefined __stdcall FUN_00433921(short param_1)
 * body: 00433921-00433a25
 */

void FUN_00433921(short param_1)

{
  int iVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar1 = DAT_0052e60a;
  uVar3 = param_1 + 5;
  if ((short)uVar3 < 0x80) {
    bVar2 = (*(uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x546a + DAT_0052e60a) &
            1 << ((byte)uVar3 & 0x1f)) != 0;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
    puVar4 = (undefined4 *)FUN_0043b408(3);
    if (puVar4 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)(iVar1 + 0x1f38);
      puVar9 = puVar4;
      for (iVar7 = 0x3e4; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    puVar8 = (undefined4 *)(iVar1 + 0xfa8);
    puVar9 = (undefined4 *)(iVar1 + 0x1f38);
    for (iVar7 = 0x3e4; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    do {
      bVar2 = FUN_00402afa(DAT_0052e60a,uVar3);
      if (bVar2) break;
      uVar5 = FUN_004285d1();
      FUN_004285c5(uVar5 + 2);
      FUN_00432fd8('\x01',0,'\x01');
      FUN_004285c5(uVar5);
      DAT_0052d478 = DAT_0052d478 + 2;
      FUN_00433b4c(DAT_0052d478);
      uVar6 = FUN_004285d1();
    } while (uVar6 != uVar5);
    if (puVar4 != (undefined4 *)0x0) {
      puVar8 = puVar4;
      puVar9 = (undefined4 *)(iVar1 + 0x1f38);
      for (iVar7 = 0x3e4; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    FUN_0043b443(3,(uint)puVar4);
  }
  return;
}



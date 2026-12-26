
/* ==== FUN_1538_08ba @ 1538:08ba ==== 
 * signature: uint * __cdecl16far FUN_1538_08ba(void)
 * body: 1538:08ba-1538:095a
 */

uint * __cdecl16far FUN_1538_08ba(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  uint *puVar11;
  undefined4 local_6;
  
  puVar8 = (uint *)0x0;
  uVar9 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar7 = (int)*(undefined4 *)0x4660;
  puVar4 = (undefined4 *)*(undefined4 *)(iVar7 + 0x5f00);
  if (((undefined4 *)puVar4 != (undefined4 *)0x0) || (*(int *)(iVar7 + 0x5f02) != 0)) {
    uVar5 = *puVar4;
    uVar10 = (undefined2)((ulong)uVar5 >> 0x10);
    iVar7 = (int)uVar5;
    puVar1 = (undefined4 *)*(undefined2 *)(iVar7 + 0x3e);
    uVar9 = *(undefined2 *)(iVar7 + 0x40);
    uVar2 = *(uint *)(iVar7 + 0x20);
    uVar3 = *(uint *)(iVar7 + 0x22);
    uVar6 = uVar3 - uVar2;
    iVar7 = (((int)uVar3 >> 0xf) - ((int)uVar2 >> 0xf)) - (uint)(uVar3 < uVar2);
    local_6 = CONCAT22(iVar7,uVar6);
    puVar11 = FUN_1068_05e8(1,CONCAT22(iVar7 + (uint)(0xfffe < uVar6),uVar6 + 1));
    puVar8 = (uint *)puVar11;
    FUN_1120_0a98(local_6,*(undefined2 **)puVar11,
                  (undefined2 *)
                  CONCAT22((int)((ulong)*puVar1 >> 0x10),(undefined2 *)((int)*puVar1 + uVar2)));
    *(undefined1 *)(uVar6 + (int)*(undefined4 *)puVar11) = 0;
  }
  return puVar8;
}



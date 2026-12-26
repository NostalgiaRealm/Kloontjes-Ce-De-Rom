
/* ==== FUN_1618_583a @ 1618:583a ==== 
 * signature: undefined __cdecl16far FUN_1618_583a(void)
 * body: 1618:583a-1618:5b3a;1618:5b9d-1618:5bb6
 */

void __cdecl16far FUN_1618_583a(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  uint *puVar11;
  uint local_10;
  
  iVar8 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
  if ((*(int *)0xbcb8 < iVar8) ||
     ((*(int *)0xbcb8 <= iVar8 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
    uVar7 = FUN_12e0_04f8(8);
    cVar6 = (char)uVar7;
  }
  else {
    cVar6 = '\x01';
  }
  if (cVar6 != '\0') {
    piVar4 = (int *)*(undefined4 *)0xbcb2;
    iVar8 = ((int *)piVar4)[1];
    puVar10 = (undefined2 *)(*piVar4 + *(int *)0xbcba);
    *puVar10 = DAT_1620_bcbe;
    puVar10[1] = DAT_1620_bcc0;
    puVar10[2] = DAT_1620_bcc2;
    puVar10[3] = DAT_1620_bcc4;
    uVar2 = DAT_1628_2046;
    puVar11 = (uint *)0xbcba;
    uVar7 = *puVar11;
    *puVar11 = *puVar11 + 8;
    *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar7);
    uVar2 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
  }
  uVar2 = DAT_1628_2046;
  iVar8 = *(int *)0xbd22;
  puVar11 = (uint *)0xbd22;
  uVar7 = *puVar11;
  *puVar11 = *puVar11 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar7);
  uVar2 = DAT_1628_2046;
  piVar4 = (int *)*(undefined4 *)0xbd26;
  local_10 = (uint)*(byte *)(*piVar4 + iVar8);
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar8 = *(int *)0xbd22;
    puVar11 = (uint *)0xbd22;
    uVar7 = *puVar11;
    *puVar11 = *puVar11 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar7);
    piVar4 = (int *)*(undefined4 *)0xbd26;
    bVar1 = *(byte *)(*piVar4 + iVar8);
    local_10 = FUN_1008_0f18();
    local_10 = local_10 | bVar1;
  }
  if ((*(uint *)((int)*(undefined4 *)*(undefined4 *)0xbd26 + 0x26) & 0x4000) != 0) {
    local_10 = FUN_1008_0f18();
  }
  uVar2 = DAT_1628_2046;
  piVar4 = (int *)*(undefined4 *)0xbd26;
  iVar8 = ((int *)piVar4)[1];
  puVar10 = (undefined2 *)
            (*piVar4 + *(int *)((int)*(undefined4 *)*(undefined4 *)0xbd26 + 0x50) + local_10);
  *(undefined2 *)0xbcbe = *puVar10;
  *(undefined2 *)0xbcc0 = puVar10[1];
  *(undefined2 *)0xbcc2 = puVar10[2];
  *(undefined2 *)0xbcc4 = puVar10[3];
  if ((1 << ((byte)*(undefined2 *)0xbcbe & 0x1f) & 0x262U) != 0) {
    iVar8 = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbd26 + 0x58) + *(int *)0xbcc2;
    piVar4 = (int *)*(undefined4 *)0xbd26;
    puVar10 = (undefined2 *)(*piVar4 + iVar8);
    uVar2 = *puVar10;
    uVar3 = puVar10[1];
    puVar11 = FUN_1068_05e8(1,CONCAT22(uVar3,uVar2));
    iVar9 = (int)((ulong)puVar11 >> 0x10);
    puVar5 = (uint *)puVar11;
    if ((puVar5 == (uint *)0x0) && (iVar9 == 0)) {
      FUN_14f0_013c();
      uVar2 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
    }
    else {
      piVar4 = (int *)*(undefined4 *)0xbd26;
      FUN_1120_0a98(CONCAT22(uVar3,uVar2),(undefined2 *)CONCAT22(puVar5[1],(undefined2 *)*puVar11),
                    (undefined2 *)CONCAT22(((int *)piVar4)[1],(undefined2 *)(*piVar4 + iVar8 + 4)));
      uVar2 = DAT_1628_2046;
      *(int *)0xbcc2 = (int)puVar5;
      *(int *)0xbcc4 = iVar9;
    }
  }
  return;
}




/* ==== FUN_1618_6cdf @ 1618:6cdf ==== 
 * signature: undefined __cdecl16far FUN_1618_6cdf(void)
 * body: 1618:6cdf-1618:6df9
 */

void __cdecl16far FUN_1618_6cdf(void)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  byte bVar5;
  int *piVar6;
  uint *puVar7;
  undefined2 uVar8;
  int iVar9;
  uint *puVar10;
  uint local_a;
  
  uVar8 = DAT_1628_2046;
  iVar9 = *(int *)0xbd22;
  puVar10 = (uint *)0xbd22;
  uVar1 = *puVar10;
  *puVar10 = *puVar10 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar1);
  uVar8 = DAT_1628_2046;
  piVar6 = (int *)*(undefined4 *)0xbd26;
  bVar5 = *(byte *)(*piVar6 + iVar9);
  local_a = (uint)bVar5;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar9 = *(int *)0xbd22;
    puVar10 = (uint *)0xbd22;
    uVar1 = *puVar10;
    *puVar10 = *puVar10 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar1);
    piVar6 = (int *)*(undefined4 *)0xbd26;
    local_a = CONCAT11(bVar5,*(undefined1 *)(*piVar6 + iVar9));
  }
  puVar10 = FUN_10e8_005e('\0','\x01',local_a);
  iVar9 = (int)((ulong)puVar10 >> 0x10);
  puVar7 = (uint *)puVar10;
  if ((puVar7 != (uint *)0x0) || (iVar9 != 0)) {
    uVar1 = *puVar10;
    uVar2 = puVar7[1];
    plVar3 = (long *)puVar7[2];
    uVar4 = puVar7[3];
    *puVar10 = DAT_1620_bcbe;
    puVar7[1] = DAT_1620_bcc0;
    puVar7[2] = DAT_1620_bcc2;
    puVar7[3] = DAT_1620_bcc4;
    FUN_1058_0000();
    if ((1 << ((byte)uVar1 & 0x1f) & 0x262U) != 0) {
      FUN_1058_078a(CONCAT22(uVar2,uVar1),(long *)CONCAT22(uVar4,plVar3));
    }
  }
  return;
}



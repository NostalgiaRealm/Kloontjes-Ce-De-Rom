
/* ==== FUN_1618_68b0 @ 1618:68b0 ==== 
 * signature: undefined __cdecl16far FUN_1618_68b0(void)
 * body: 1618:68b0-1618:6a3a
 */

void __cdecl16far FUN_1618_68b0(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long *plVar6;
  undefined2 uVar7;
  byte bVar8;
  int *piVar9;
  undefined2 *puVar10;
  uint local_c;
  undefined4 local_8;
  
  uVar4 = DAT_1628_2046;
  iVar3 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
  uVar4 = DAT_1628_2046;
  piVar9 = (int *)*(undefined4 *)0xbd26;
  local_c = (uint)*(byte *)(*piVar9 + iVar3);
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar3 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
    piVar9 = (int *)*(undefined4 *)0xbd26;
    bVar8 = *(byte *)(*piVar9 + iVar3);
    local_c = FUN_1008_0f18();
    local_c = local_c | bVar8;
  }
  if ((*(uint *)((int)*(undefined4 *)*(undefined4 *)0xbd26 + 0x26) & 0x4000) != 0) {
    local_c = FUN_1008_0f18();
  }
  piVar9 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = ((int *)piVar9)[1];
  puVar10 = (undefined2 *)(*piVar9 + *(int *)0xbd1e + local_c);
  local_8 = (undefined2 *)CONCAT22(iVar3,puVar10);
  uVar4 = *puVar10;
  uVar5 = puVar10[1];
  plVar6 = (long *)puVar10[2];
  uVar7 = puVar10[3];
  *local_8 = DAT_1620_bcbe;
  puVar10[1] = DAT_1620_bcc0;
  puVar10[2] = DAT_1620_bcc2;
  puVar10[3] = DAT_1620_bcc4;
  FUN_1058_0000();
  if ((1 << ((byte)uVar4 & 0x1f) & 0x262U) != 0) {
    FUN_1058_078a(CONCAT22(uVar5,uVar4),(long *)CONCAT22(uVar7,plVar6));
  }
  return;
}



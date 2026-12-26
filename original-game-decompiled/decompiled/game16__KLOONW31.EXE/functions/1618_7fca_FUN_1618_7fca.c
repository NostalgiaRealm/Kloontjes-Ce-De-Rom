
/* ==== FUN_1618_7fca @ 1618:7fca ==== 
 * signature: undefined2 __cdecl16far FUN_1618_7fca(void)
 * body: 1618:7fca-1618:8173
 */

undefined2 __cdecl16far FUN_1618_7fca(void)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  uint local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar6 = DAT_1628_2046;
  iVar5 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar7 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar7);
  uVar6 = DAT_1628_2046;
  piVar3 = (int *)*(undefined4 *)0xbd26;
  bVar2 = *(byte *)(*piVar3 + iVar5);
  local_e = (uint)bVar2;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar5 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar7 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar7);
    piVar3 = (int *)*(undefined4 *)0xbd26;
    local_e = CONCAT11(bVar2,*(undefined1 *)(*piVar3 + iVar5));
  }
  local_c = 4;
  local_a = 0;
  local_8 = 0;
  local_6 = 0;
  cVar4 = '\0';
  iVar5 = FUN_10a8_1a3e(local_e);
  uVar6 = FUN_15f8_32c4((byte *)CONCAT22(unaff_SS,&local_c),iVar5,cVar4);
  if (*(int *)0xbd42 == 0) {
    iVar5 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
    if ((*(int *)0xbcb8 < iVar5) ||
       ((*(int *)0xbcb8 <= iVar5 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
      uVar7 = FUN_12e0_04f8(8);
      cVar4 = (char)uVar7;
    }
    else {
      cVar4 = '\x01';
    }
    if (cVar4 != '\0') {
      piVar3 = (int *)*(undefined4 *)0xbcb2;
      iVar5 = ((int *)piVar3)[1];
      puVar8 = (undefined2 *)(*piVar3 + *(int *)0xbcba);
      *puVar8 = DAT_1620_bcbe;
      puVar8[1] = DAT_1620_bcc0;
      puVar8[2] = DAT_1620_bcc2;
      puVar8[3] = DAT_1620_bcc4;
      uVar6 = DAT_1628_2046;
      puVar1 = (uint *)0xbcba;
      uVar7 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar7);
      uVar6 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
    }
    uVar6 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = local_c;
    *(undefined2 *)0xbcc0 = local_a;
    *(undefined2 *)0xbcc2 = local_8;
    *(undefined2 *)0xbcc4 = local_6;
    uVar6 = 0xbcbe;
  }
  return uVar6;
}



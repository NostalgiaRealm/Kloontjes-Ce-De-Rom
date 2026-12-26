
/* ==== FUN_1618_8174 @ 1618:8174 ==== 
 * signature: undefined __cdecl16far FUN_1618_8174(void)
 * body: 1618:8174-1618:823c
 */

void __cdecl16far FUN_1618_8174(void)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  char cVar7;
  uint local_e;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uVar5 = DAT_1628_2046;
  iVar6 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
  uVar5 = DAT_1628_2046;
  piVar4 = (int *)*(undefined4 *)0xbd26;
  bVar3 = *(byte *)(*piVar4 + iVar6);
  local_e = (uint)bVar3;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar6 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
    piVar4 = (int *)*(undefined4 *)0xbd26;
    local_e = CONCAT11(bVar3,*(undefined1 *)(*piVar4 + iVar6));
  }
  local_c = DAT_1620_bcbe;
  uStack_a = DAT_1620_bcc0;
  uStack_8 = DAT_1620_bcc2;
  uStack_6 = DAT_1620_bcc4;
  FUN_1058_0000();
  cVar7 = '\x01';
  iVar6 = FUN_10a8_1a3e(local_e);
  FUN_15f8_32c4((byte *)CONCAT22(unaff_SS,&local_c),iVar6,cVar7);
  return;
}



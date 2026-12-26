
/* ==== FUN_1618_7b76 @ 1618:7b76 ==== 
 * signature: undefined __cdecl16far FUN_1618_7b76(void)
 * body: 1618:7b76-1618:7c65
 */

void __cdecl16far FUN_1618_7b76(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint local_10;
  uint local_c;
  undefined2 uStack_a;
  long *plStack_8;
  undefined2 uStack_6;
  
  uVar6 = DAT_1628_2046;
  iVar3 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1628_2046;
  piVar5 = (int *)*(undefined4 *)0xbd26;
  bVar4 = *(byte *)(*piVar5 + iVar3);
  local_10 = (uint)bVar4;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar3 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0xbd26;
    local_10 = CONCAT11(bVar4,*(undefined1 *)(*piVar5 + iVar3));
  }
  iVar3 = *(int *)0xbcc2;
  FUN_1058_0000();
  local_c = DAT_1620_bcbe;
  uStack_a = DAT_1620_bcc0;
  plStack_8 = DAT_1620_bcc2;
  uStack_6 = DAT_1620_bcc4;
  FUN_1058_0000();
  FUN_1618_75e4('\x01',&local_c,unaff_SS,'\x01',iVar3,local_10);
  FUN_1058_078a(CONCAT22(uStack_a,local_c),(long *)CONCAT22(uStack_6,plStack_8));
  return;
}




/* ==== FUN_1618_86e1 @ 1618:86e1 ==== 
 * signature: undefined __cdecl16far FUN_1618_86e1(void)
 * body: 1618:86e1-1618:8803
 */

void __cdecl16far FUN_1618_86e1(void)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 unaff_SS;
  char cVar7;
  uint local_16;
  int local_14;
  undefined2 uStack_12;
  long *plStack_10;
  undefined2 uStack_e;
  int local_c;
  undefined2 uStack_a;
  long *plStack_8;
  undefined2 uStack_6;
  
  uVar5 = DAT_1628_2046;
  iVar2 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar6);
  uVar5 = DAT_1628_2046;
  piVar4 = (int *)*(undefined4 *)0xbd26;
  bVar3 = *(byte *)(*piVar4 + iVar2);
  local_16 = (uint)bVar3;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar2 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar6);
    piVar4 = (int *)*(undefined4 *)0xbd26;
    local_16 = CONCAT11(bVar3,*(undefined1 *)(*piVar4 + iVar2));
  }
  local_c = DAT_1620_bcbe;
  uStack_a = DAT_1620_bcc0;
  plStack_8 = DAT_1620_bcc2;
  uStack_6 = DAT_1620_bcc4;
  FUN_1058_0000();
  local_14 = DAT_1620_bcbe;
  uStack_12 = DAT_1620_bcc0;
  plStack_10 = DAT_1620_bcc2;
  uStack_e = DAT_1620_bcc4;
  FUN_1058_0000();
  cVar7 = '\x01';
  uVar6 = FUN_10a8_1a3e(local_16);
  FUN_1618_823d((int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_14),uVar6,cVar7);
  if (*(int *)0xbd42 == 0) {
    FUN_1058_078a(CONCAT22(uStack_a,local_c),(long *)CONCAT22(uStack_6,plStack_8));
    FUN_1058_078a(CONCAT22(uStack_12,local_14),(long *)CONCAT22(uStack_e,plStack_10));
  }
  return;
}



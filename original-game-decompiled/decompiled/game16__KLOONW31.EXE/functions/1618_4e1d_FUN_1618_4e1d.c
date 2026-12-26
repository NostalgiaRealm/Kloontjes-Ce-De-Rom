
/* ==== FUN_1618_4e1d @ 1618:4e1d ==== 
 * signature: undefined __cdecl16far FUN_1618_4e1d(void)
 * body: 1618:4e1d-1618:4f10
 */

void __cdecl16far FUN_1618_4e1d(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined2 uVar6;
  char cVar7;
  undefined2 unaff_SS;
  uint local_12 [2];
  undefined2 local_e;
  undefined2 uStack_c;
  long *plStack_a;
  int iStack_8;
  uint local_6;
  
  uVar6 = DAT_1628_2046;
  iVar3 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1628_2046;
  piVar5 = (int *)*(undefined4 *)0xbd26;
  bVar4 = *(byte *)(*piVar5 + iVar3);
  local_6 = (uint)bVar4;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar3 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0xbd26;
    local_6 = CONCAT11(bVar4,*(undefined1 *)(*piVar5 + iVar3));
  }
  cVar7 = FUN_1618_48c1('\x01',(uint *)CONCAT22(unaff_SS,local_12),0,0,local_6);
  if (cVar7 != '\0') {
    local_e = DAT_1620_bcbe;
    uStack_c = DAT_1620_bcc0;
    plStack_a = DAT_1620_bcc2;
    iStack_8 = DAT_1620_bcc4;
    FUN_1058_0000();
    FUN_1218_00a0(local_e,uStack_c,plStack_a,iStack_8,(long *)CONCAT22(unaff_SS,local_12),
                  (long *)0x0,0,local_6);
  }
  return;
}



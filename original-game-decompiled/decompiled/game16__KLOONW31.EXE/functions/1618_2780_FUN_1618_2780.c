
/* ==== FUN_1618_2780 @ 1618:2780 ==== 
 * signature: int __cdecl16far FUN_1618_2780(void)
 * body: 1618:2780-1618:2860
 */

int __cdecl16far FUN_1618_2780(void)

{
  uint *puVar1;
  int *piVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  
  iVar6 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
  if ((*(int *)0xbcb8 < iVar6) ||
     ((*(int *)0xbcb8 <= iVar6 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
    uVar5 = FUN_12e0_04f8(8);
    cVar4 = (char)uVar5;
  }
  else {
    cVar4 = '\x01';
  }
  if (cVar4 == '\0') {
    iVar6 = 0;
  }
  else {
    piVar2 = (int *)*(undefined4 *)0xbcb2;
    iVar6 = ((int *)piVar2)[1];
    puVar7 = (undefined2 *)(*piVar2 + *(int *)0xbcba);
    *puVar7 = DAT_1620_bcbe;
    puVar7[1] = DAT_1620_bcc0;
    puVar7[2] = DAT_1620_bcc2;
    puVar7[3] = DAT_1620_bcc4;
    uVar3 = DAT_1628_2046;
    iVar6 = *(int *)*(undefined4 *)0xbcb2 + *(int *)0xbcba;
    puVar1 = (uint *)0xbcba;
    uVar5 = *puVar1;
    *puVar1 = *puVar1 + 8;
    *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar5);
    uVar3 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
  }
  uVar3 = DAT_1628_2046;
  *(undefined2 *)0xbcc2 = 0;
  *(undefined2 *)0xbcc4 = 0;
  return iVar6;
}



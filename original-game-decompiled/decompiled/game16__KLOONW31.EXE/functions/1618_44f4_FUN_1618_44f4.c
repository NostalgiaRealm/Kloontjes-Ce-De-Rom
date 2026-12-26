
/* ==== FUN_1618_44f4 @ 1618:44f4 ==== 
 * signature: undefined __stdcall16far FUN_1618_44f4(char param_1)
 * body: 1618:44f4-1618:4607
 */

/* WARNING: Removing unreachable block (ram,0x161845b7) */

void __stdcall16far FUN_1618_44f4(char param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 local_10;
  undefined2 uStack_e;
  long *plStack_c;
  undefined2 uStack_a;
  long local_8;
  
  uVar5 = DAT_1628_2046;
  piVar4 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = ((int *)piVar4)[1];
  iVar6 = *piVar4 + *(int *)0xbcba;
  local_10 = *(undefined2 *)(iVar6 + -8);
  uStack_e = *(undefined2 *)(iVar6 + -6);
  plStack_c = (long *)*(undefined2 *)(iVar6 + -4);
  uStack_a = *(undefined2 *)(iVar6 + -2);
  puVar1 = (uint *)0xbcba;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  local_8 = FUN_1240_01e8((long *)CONCAT22(unaff_SS,&local_10),(long *)&DAT_1620_bcbe);
  FUN_1058_078a(CONCAT22(uStack_e,local_10),(long *)CONCAT22(uStack_a,plStack_c));
  FUN_1058_078a(CONCAT22(DAT_1620_bcc0,DAT_1620_bcbe),(long *)CONCAT22(DAT_1620_bcc4,DAT_1620_bcc2))
  ;
  uVar5 = DAT_1628_2046;
  *(undefined2 *)0xbcbe = 4;
  *(undefined2 *)0xbcc0 = 0;
  uVar5 = DAT_1628_2046;
  if (param_1 == '\0') {
    *(uint *)0xbcc2 = (uint)(local_8 == 0);
    *(undefined2 *)0xbcc4 = 0;
  }
  else {
    *(uint *)0xbcc2 = (uint)(-1 < local_8);
    *(undefined2 *)0xbcc4 = 0;
  }
  return;
}



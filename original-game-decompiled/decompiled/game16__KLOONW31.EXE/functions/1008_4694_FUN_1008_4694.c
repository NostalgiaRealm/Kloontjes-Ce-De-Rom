
/* ==== FUN_1008_4694 @ 1008:4694 ==== 
 * signature: undefined __cdecl16far FUN_1008_4694(int * param_1)
 * body: 1008:4694-1008:4726
 */

/* WARNING: Removing unreachable block (ram,0x100846c2) */
/* WARNING: Removing unreachable block (ram,0x100846aa) */
/* WARNING: Removing unreachable block (ram,0x100846e2) */

void __cdecl16far FUN_1008_4694(int *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint in_CX;
  uint uVar4;
  uint extraout_DX;
  undefined1 extraout_DH;
  uint extraout_DX_00;
  uint uVar5;
  uint uVar6;
  int unaff_BP;
  char in_stack_0000ffec;
  uint uVar7;
  uint uVar8;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((uint *)&UINT_1628_1628,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  uVar4 = in_CX;
  uVar6 = extraout_DX;
  (*pcVar1)();
  uVar2 = uVar4 & 0xff;
  uVar7 = uVar4 >> 8;
  pcVar1 = (code *)swi(0x21);
  uVar8 = uVar7;
  (*pcVar1)(uVar7,uVar2,extraout_DH);
  uVar5 = extraout_DX_00;
  if ((uVar6 != extraout_DX_00) && (uVar5 = extraout_DX_00, in_stack_0000ffec == '\x17')) {
    uVar4 = in_CX;
    uVar5 = uVar6;
  }
  iVar3 = FUN_1008_3972(uVar4 - 0x7bc,uVar5 >> 8,uVar5 & 0xff,uVar7,uVar8,uVar2);
  if (param_1._2_2_ != 0) {
    ((int *)param_1)[1] = uVar5;
    *param_1 = iVar3;
  }
  return;
}



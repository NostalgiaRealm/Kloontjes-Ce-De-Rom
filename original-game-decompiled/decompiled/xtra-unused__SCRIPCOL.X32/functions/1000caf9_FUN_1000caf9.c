
/* ==== FUN_1000caf9 @ 1000caf9 ==== 
 * signature: undefined FUN_1000caf9(void)
 * body: 1000caf9-1000cafb
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1000caf9(void)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined6 uVar5;
  int iVar6;
  char extraout_CL;
  byte extraout_DL;
  int unaff_EBX;
  byte *unaff_EDI;
  char in_CF;
  byte *apbStack_8 [2];
  
  apbStack_8[0] = (byte *)0x1000cb03;
  apbStack_8[0] = (byte *)func_0x461000c3();
  *(char *)(unaff_EBX + -0x3c) = *(char *)(unaff_EBX + -0x3c) + extraout_CL + in_CF;
  bVar2 = *apbStack_8[0];
  *apbStack_8[0] = *apbStack_8[0] + extraout_DL;
  uVar5 = *(undefined6 *)apbStack_8[0];
  bVar3 = *unaff_EDI;
  bVar4 = *unaff_EDI + (byte)unaff_EBX;
  *unaff_EDI = bVar4 + CARRY1(bVar2,extraout_DL);
  uVar5 = *(undefined6 *)uVar5;
  *(char *)uVar5 =
       *(char *)uVar5 + (char)uVar5 +
       (CARRY1(bVar3,(byte)unaff_EBX) || CARRY1(bVar4,CARRY1(bVar2,extraout_DL)));
  iVar6 = CONCAT31((int3)((uint6)uVar5 >> 8),(char)uVar5 + '<');
  piVar1 = (int *)((int)apbStack_8 + iVar6);
  *piVar1 = *piVar1 + iVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



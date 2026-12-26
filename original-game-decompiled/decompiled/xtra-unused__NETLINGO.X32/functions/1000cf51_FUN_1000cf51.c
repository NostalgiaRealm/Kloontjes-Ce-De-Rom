
/* ==== FUN_1000cf51 @ 1000cf51 ==== 
 * signature: undefined __stdcall FUN_1000cf51(void)
 * body: 1000cf51-1000cf53
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1000cf51(void)

{
  byte bVar1;
  code *pcVar2;
  byte *pbVar3;
  char *pcVar4;
  int extraout_ECX;
  byte extraout_DL;
  char extraout_DL_00;
  char extraout_DL_01;
  char cVar5;
  char unaff_BH;
  int unaff_ESI;
  char in_CF;
  char cVar6;
  int unaff_retaddr;
  
  pcVar2 = (code *)swi(0);
  pbVar3 = (byte *)(*pcVar2)();
  pcVar4 = (char *)(unaff_retaddr + -0x3205f000 + extraout_ECX * 8);
  *pcVar4 = *pcVar4 + unaff_BH + in_CF;
  bVar1 = *pbVar3;
  *pbVar3 = *pbVar3 + extraout_DL;
  cVar6 = pbVar3 < (byte *)0xbc1000ce ||
          pbVar3 + 0x43efff32 < (byte *)(uint)CARRY1(bVar1,extraout_DL);
  pcVar2 = (code *)swi(0);
  pcVar4 = (char *)(*pcVar2)();
  *(char *)(unaff_ESI + -0x32) = *(char *)(unaff_ESI + -0x32) + extraout_DL_00 + cVar6;
  *pcVar4 = *pcVar4 + extraout_DL_00;
  cVar6 = *pcVar4;
  *pcVar4 = *pcVar4 + extraout_DL_00;
  pcVar2 = (code *)swi(4);
  cVar5 = extraout_DL_00;
  pcRamc01000ce = pcVar4;
  if (SCARRY1(cVar6,extraout_DL_00)) {
    pcVar4 = (char *)(*pcVar2)();
    cVar5 = extraout_DL_01;
  }
  *pcVar4 = *pcVar4 + cVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



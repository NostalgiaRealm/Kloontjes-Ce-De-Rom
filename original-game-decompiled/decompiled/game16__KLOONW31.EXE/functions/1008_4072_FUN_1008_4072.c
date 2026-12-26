
/* ==== FUN_1008_4072 @ 1008:4072 ==== 
 * signature: undefined __stdcall16near FUN_1008_4072(void)
 * body: 1008:4072-1008:4095
 */

/* WARNING: Removing unreachable block (ram,0x1008408a) */

void FUN_1008_4072(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_3599();
  return;
}



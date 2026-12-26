
/* ==== FUN_1008_08c4 @ 1008:08c4 ==== 
 * signature: undefined __stdcall16near FUN_1008_08c4(void)
 * body: 1008:08c4-1008:08fb
 */

/* WARNING: Removing unreachable block (ram,0x100808de) */

void FUN_1008_08c4(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((uint *)&UINT_1628_1628,unaff_BP + 1);
  FUN_1008_358c();
  return;
}




/* ==== FUN_1008_119c @ 1008:119c ==== 
 * signature: undefined __stdcall16near FUN_1008_119c(void)
 * body: 1008:119c-1008:11c1
 */

/* WARNING: Removing unreachable block (ram,0x100811b5) */

void FUN_1008_119c(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((uint *)&UINT_1628_1628,unaff_BP + 1);
  FUN_1008_358c();
  return;
}



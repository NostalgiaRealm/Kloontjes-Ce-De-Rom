
/* ==== FUN_1008_1168 @ 1008:1168 ==== 
 * signature: undefined __stdcall16near FUN_1008_1168(void)
 * body: 1008:1168-1008:118d
 */

/* WARNING: Removing unreachable block (ram,0x10081181) */

void FUN_1008_1168(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((uint *)&UINT_1628_1628,unaff_BP + 1);
  FUN_1008_358c();
  return;
}



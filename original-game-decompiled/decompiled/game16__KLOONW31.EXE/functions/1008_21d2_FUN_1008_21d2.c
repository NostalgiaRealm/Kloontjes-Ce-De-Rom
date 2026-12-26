
/* ==== FUN_1008_21d2 @ 1008:21d2 ==== 
 * signature: undefined __stdcall16near FUN_1008_21d2(void)
 * body: 1008:21d2-1008:221f
 */

/* WARNING: Removing unreachable block (ram,0x100821ef) */
/* WARNING: Removing unreachable block (ram,0x10082213) */

void FUN_1008_21d2(void)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((uint *)&UINT_1628_1628,unaff_BP + 1);
  if (!bVar2) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  FUN_1008_358c();
  return;
}



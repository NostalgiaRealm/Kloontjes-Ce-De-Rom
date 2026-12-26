
/* ==== FUN_1008_1214 @ 1008:1214 ==== 
 * signature: undefined __stdcall16near FUN_1008_1214(void)
 * body: 1008:1214-1008:128d
 */

/* WARNING: Removing unreachable block (ram,0x10081261) */
/* WARNING: Removing unreachable block (ram,0x1008122f) */
/* WARNING: Removing unreachable block (ram,0x10081243) */
/* WARNING: Removing unreachable block (ram,0x1008127e) */

void FUN_1008_1214(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((uint *)&UINT_1628_1628,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1008_3599();
  return;
}



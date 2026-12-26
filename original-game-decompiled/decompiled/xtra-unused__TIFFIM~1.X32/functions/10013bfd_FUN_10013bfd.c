
/* ==== FUN_10013bfd @ 10013bfd ==== 
 * signature: undefined __stdcall FUN_10013bfd(void)
 * body: 10013bfd-10013bff
 */

void FUN_10013bfd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



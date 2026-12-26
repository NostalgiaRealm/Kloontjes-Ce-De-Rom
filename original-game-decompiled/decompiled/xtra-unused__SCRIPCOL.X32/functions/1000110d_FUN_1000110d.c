
/* ==== FUN_1000110d @ 1000110d ==== 
 * signature: undefined FUN_1000110d(void)
 * body: 1000110d-1000110d
 */

void FUN_1000110d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== FUN_1000110b @ 1000110b ==== 
 * signature: undefined FUN_1000110b(void)
 * body: 1000110b-1000110b
 */

void FUN_1000110b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== FUN_1000b01c @ 1000b01c ==== 
 * signature: undefined FUN_1000b01c(void)
 * body: 1000b01c-1000b01c
 */

void FUN_1000b01c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



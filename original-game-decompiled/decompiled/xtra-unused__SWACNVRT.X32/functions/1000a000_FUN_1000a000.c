
/* ==== FUN_1000a000 @ 1000a000 ==== 
 * signature: undefined FUN_1000a000(void)
 * body: 1000a000-1000a000
 */

void FUN_1000a000(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



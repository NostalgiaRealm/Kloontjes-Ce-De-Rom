
/* ==== FUN_100011d8 @ 100011d8 ==== 
 * signature: undefined FUN_100011d8(void)
 * body: 100011d8-100011d8
 */

void FUN_100011d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



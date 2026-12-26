
/* ==== FUN_1000a010 @ 1000a010 ==== 
 * signature: undefined FUN_1000a010(void)
 * body: 1000a010-1000a010
 */

void FUN_1000a010(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



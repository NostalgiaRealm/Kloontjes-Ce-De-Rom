
/* ==== FUN_10004c03 @ 10004c03 ==== 
 * signature: undefined FUN_10004c03(void)
 * body: 10004c03-10004c03
 */

void FUN_10004c03(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



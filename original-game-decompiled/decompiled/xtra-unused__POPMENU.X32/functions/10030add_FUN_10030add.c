
/* ==== FUN_10030add @ 10030add ==== 
 * signature: undefined FUN_10030add(void)
 * body: 10030add-10030add
 */

void FUN_10030add(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



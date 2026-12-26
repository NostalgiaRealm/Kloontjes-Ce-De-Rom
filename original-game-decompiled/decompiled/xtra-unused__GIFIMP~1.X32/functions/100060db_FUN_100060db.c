
/* ==== FUN_100060db @ 100060db ==== 
 * signature: undefined FUN_100060db(void)
 * body: 100060db-100060db
 */

void FUN_100060db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== FUN_100011db @ 100011db ==== 
 * signature: undefined FUN_100011db(void)
 * body: 100011db-100011db
 */

void FUN_100011db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



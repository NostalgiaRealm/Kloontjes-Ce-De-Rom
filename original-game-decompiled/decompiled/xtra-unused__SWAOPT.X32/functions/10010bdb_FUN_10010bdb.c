
/* ==== FUN_10010bdb @ 10010bdb ==== 
 * signature: undefined FUN_10010bdb(void)
 * body: 10010bdb-10010bdb
 */

void FUN_10010bdb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



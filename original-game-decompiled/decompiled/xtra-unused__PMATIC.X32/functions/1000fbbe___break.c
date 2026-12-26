
/* ==== __break @ 1000fbbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000fbbe-1000fbbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



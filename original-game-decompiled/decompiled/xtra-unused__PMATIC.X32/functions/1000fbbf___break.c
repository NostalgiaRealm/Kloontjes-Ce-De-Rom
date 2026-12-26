
/* ==== __break @ 1000fbbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000fbbf-1000fbbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 1000b6dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b6dc-1000b6dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



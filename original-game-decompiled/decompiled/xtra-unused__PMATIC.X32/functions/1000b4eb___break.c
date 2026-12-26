
/* ==== __break @ 1000b4eb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b4eb-1000b4eb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



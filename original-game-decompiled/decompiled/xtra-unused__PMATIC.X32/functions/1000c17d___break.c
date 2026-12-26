
/* ==== __break @ 1000c17d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c17d-1000c17d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



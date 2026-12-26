
/* ==== __break @ 1000b16c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b16c-1000b16c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



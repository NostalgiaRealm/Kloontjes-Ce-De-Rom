
/* ==== __break @ 1000b41c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b41c-1000b41c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



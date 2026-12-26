
/* ==== __break @ 1000b858 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b858-1000b858
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 1000b853 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b853-1000b853
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



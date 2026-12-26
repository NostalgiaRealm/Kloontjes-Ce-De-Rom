
/* ==== __break @ 1000b794 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b794-1000b794
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



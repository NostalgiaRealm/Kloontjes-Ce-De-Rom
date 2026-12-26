
/* ==== __break @ 1000b354 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b354-1000b354
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



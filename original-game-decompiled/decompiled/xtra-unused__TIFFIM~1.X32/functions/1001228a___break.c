
/* ==== __break @ 1001228a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001228a-1001228a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



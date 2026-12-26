
/* ==== __break @ 1001228c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001228c-1001228c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



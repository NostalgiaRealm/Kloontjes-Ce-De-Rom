
/* ==== __break @ 1001bd5c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001bd5c-1001bd5c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



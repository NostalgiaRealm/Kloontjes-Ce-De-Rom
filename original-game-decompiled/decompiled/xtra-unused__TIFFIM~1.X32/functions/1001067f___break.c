
/* ==== __break @ 1001067f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001067f-1001067f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



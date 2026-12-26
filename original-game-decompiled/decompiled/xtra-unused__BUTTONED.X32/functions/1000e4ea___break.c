
/* ==== __break @ 1000e4ea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e4ea-1000e4ea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



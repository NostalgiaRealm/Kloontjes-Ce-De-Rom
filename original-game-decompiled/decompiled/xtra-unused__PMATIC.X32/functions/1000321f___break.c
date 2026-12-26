
/* ==== __break @ 1000321f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000321f-1000321f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



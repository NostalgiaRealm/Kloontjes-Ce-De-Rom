
/* ==== __break @ 1000465f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000465f-1000465f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



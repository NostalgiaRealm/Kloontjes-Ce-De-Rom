
/* ==== __break @ 1000465c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000465c-1000465c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



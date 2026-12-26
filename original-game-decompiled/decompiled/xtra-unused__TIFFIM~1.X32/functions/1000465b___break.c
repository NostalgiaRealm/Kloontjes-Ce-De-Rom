
/* ==== __break @ 1000465b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000465b-1000465b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



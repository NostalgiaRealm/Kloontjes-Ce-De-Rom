
/* ==== __break @ 1001a71b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a71b-1001a71b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 1001a919 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a919-1001a919
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



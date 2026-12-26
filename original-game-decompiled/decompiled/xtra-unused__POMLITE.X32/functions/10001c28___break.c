
/* ==== __break @ 10001c28 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001c28-10001c28
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



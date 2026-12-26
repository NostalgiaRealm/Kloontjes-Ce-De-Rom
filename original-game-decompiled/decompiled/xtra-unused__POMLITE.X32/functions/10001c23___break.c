
/* ==== __break @ 10001c23 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001c23-10001c23
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



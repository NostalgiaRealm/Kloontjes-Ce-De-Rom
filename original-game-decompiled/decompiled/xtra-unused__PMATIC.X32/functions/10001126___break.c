
/* ==== __break @ 10001126 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001126-10001126
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



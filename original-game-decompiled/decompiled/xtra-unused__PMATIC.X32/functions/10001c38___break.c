
/* ==== __break @ 10001c38 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001c38-10001c38
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



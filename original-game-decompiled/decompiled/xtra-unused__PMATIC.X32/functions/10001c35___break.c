
/* ==== __break @ 10001c35 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001c35-10001c35
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



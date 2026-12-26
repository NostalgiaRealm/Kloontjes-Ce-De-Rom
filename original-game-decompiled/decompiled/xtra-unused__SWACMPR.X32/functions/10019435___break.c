
/* ==== __break @ 10019435 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10019435-10019435
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



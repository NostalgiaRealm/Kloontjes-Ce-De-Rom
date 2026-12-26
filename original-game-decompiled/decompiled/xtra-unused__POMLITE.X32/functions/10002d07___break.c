
/* ==== __break @ 10002d07 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002d07-10002d07
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



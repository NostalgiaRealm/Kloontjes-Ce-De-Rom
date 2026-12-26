
/* ==== __break @ 1000f7bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000f7bb-1000f7bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



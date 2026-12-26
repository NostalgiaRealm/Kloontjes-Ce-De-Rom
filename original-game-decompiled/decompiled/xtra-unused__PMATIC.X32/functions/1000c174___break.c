
/* ==== __break @ 1000c174 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c174-1000c174
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



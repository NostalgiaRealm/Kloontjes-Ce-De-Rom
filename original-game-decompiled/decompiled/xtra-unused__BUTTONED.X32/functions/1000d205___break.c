
/* ==== __break @ 1000d205 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000d205-1000d205
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



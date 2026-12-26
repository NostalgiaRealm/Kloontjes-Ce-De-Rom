
/* ==== __break @ 1000c73f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c73f-1000c73f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



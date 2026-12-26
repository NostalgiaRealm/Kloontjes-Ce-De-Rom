
/* ==== __break @ 1000fc2f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000fc2f-1000fc2f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



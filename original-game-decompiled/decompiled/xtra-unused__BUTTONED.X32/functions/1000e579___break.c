
/* ==== __break @ 1000e579 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e579-1000e579
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 1000e4ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e4ed-1000e4ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



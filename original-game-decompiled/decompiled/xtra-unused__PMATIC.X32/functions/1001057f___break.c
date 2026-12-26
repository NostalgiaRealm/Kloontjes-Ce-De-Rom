
/* ==== __break @ 1001057f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001057f-1001057f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



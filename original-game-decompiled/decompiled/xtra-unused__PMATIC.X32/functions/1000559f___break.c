
/* ==== __break @ 1000559f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000559f-1000559f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



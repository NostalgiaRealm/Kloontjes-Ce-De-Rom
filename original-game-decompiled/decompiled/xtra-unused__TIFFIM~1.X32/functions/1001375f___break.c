
/* ==== __break @ 1001375f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001375f-1001375f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



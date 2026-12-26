
/* ==== __break @ 1001418a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001418a-1001418a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



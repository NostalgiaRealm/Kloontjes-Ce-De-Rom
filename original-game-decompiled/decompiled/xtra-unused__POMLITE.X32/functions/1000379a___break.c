
/* ==== __break @ 1000379a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000379a-1000379a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



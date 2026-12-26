
/* ==== __break @ 100103cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100103cc-100103cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



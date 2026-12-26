
/* ==== __break @ 1001a88e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a88e-1001a88e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



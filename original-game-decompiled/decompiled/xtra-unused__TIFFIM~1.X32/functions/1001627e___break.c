
/* ==== __break @ 1001627e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001627e-1001627e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 100137af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100137af-100137af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



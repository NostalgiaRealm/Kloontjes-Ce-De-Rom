
/* ==== __break @ 1001a9af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a9af-1001a9af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



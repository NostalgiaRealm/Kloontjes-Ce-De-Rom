
/* ==== __break @ 100133af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100133af-100133af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



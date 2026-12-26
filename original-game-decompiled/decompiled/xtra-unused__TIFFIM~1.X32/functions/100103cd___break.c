
/* ==== __break @ 100103cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100103cd-100103cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



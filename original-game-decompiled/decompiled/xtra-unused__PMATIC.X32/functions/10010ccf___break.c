
/* ==== __break @ 10010ccf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010ccf-10010ccf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



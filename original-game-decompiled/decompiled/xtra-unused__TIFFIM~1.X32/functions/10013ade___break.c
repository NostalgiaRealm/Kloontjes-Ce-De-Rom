
/* ==== __break @ 10013ade ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013ade-10013ade
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



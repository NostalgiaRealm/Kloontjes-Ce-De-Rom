
/* ==== __break @ 10012039 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012039-10012039
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



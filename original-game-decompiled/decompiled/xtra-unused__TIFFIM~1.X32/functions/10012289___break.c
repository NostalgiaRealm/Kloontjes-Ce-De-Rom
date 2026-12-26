
/* ==== __break @ 10012289 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012289-10012289
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



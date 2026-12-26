
/* ==== __break @ 10012f4f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012f4f-10012f4f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



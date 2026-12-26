
/* ==== __break @ 10012a88 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012a88-10012a88
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



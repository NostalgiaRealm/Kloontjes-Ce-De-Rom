
/* ==== __break @ 10012a83 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012a83-10012a83
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



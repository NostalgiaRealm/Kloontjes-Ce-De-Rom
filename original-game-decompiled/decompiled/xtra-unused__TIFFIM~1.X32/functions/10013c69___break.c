
/* ==== __break @ 10013c69 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013c69-10013c69
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



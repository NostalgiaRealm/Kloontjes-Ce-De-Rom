
/* ==== __break @ 10013c6a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013c6a-10013c6a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



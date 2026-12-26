
/* ==== __break @ 10013c6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013c6b-10013c6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



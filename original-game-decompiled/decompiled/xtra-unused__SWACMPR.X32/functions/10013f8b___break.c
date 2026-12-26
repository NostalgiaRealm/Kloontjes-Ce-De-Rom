
/* ==== __break @ 10013f8b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8b-10013f8b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



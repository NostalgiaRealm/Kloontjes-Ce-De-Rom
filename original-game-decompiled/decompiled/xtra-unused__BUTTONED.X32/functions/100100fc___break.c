
/* ==== __break @ 100100fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100100fc-100100fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



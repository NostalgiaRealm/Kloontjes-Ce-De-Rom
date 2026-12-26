
/* ==== __break @ 10013639 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013639-10013639
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



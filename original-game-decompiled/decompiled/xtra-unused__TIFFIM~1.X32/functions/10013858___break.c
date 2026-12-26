
/* ==== __break @ 10013858 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013858-10013858
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



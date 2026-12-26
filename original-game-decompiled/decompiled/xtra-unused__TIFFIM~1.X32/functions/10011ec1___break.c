
/* ==== __break @ 10011ec1 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011ec1-10011ec1
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



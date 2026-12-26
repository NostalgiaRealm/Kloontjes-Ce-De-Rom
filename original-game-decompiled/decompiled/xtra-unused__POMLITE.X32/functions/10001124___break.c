
/* ==== __break @ 10001124 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001124-10001124
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



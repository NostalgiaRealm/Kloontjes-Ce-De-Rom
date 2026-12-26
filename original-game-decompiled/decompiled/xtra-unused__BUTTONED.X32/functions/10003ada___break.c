
/* ==== __break @ 10003ada ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003ada-10003ada
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



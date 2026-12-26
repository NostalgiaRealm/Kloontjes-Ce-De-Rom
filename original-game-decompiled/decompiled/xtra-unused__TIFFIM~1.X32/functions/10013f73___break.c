
/* ==== __break @ 10013f73 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f73-10013f73
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



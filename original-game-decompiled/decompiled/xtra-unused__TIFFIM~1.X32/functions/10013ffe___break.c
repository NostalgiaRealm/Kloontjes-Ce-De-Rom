
/* ==== __break @ 10013ffe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013ffe-10013ffe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



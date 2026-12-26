
/* ==== __break @ 10009c3f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10009c3f-10009c3f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



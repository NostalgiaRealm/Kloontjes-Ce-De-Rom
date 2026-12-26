
/* ==== __break @ 1001201f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001201f-1001201f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



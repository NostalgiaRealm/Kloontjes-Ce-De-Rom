
/* ==== __break @ 1000a785 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000a785-1000a785
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



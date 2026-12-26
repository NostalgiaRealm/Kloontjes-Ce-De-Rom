
/* ==== __break @ 1000a789 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000a789-1000a789
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



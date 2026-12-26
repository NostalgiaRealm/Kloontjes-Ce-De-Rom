
/* ==== __break @ 1000c173 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c173-1000c173
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



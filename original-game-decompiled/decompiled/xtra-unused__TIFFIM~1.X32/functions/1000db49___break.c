
/* ==== __break @ 1000db49 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000db49-1000db49
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



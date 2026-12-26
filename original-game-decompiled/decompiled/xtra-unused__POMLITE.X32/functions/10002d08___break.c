
/* ==== __break @ 10002d08 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002d08-10002d08
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



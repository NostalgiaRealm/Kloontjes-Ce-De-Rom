
/* ==== __break @ 1000c175 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c175-1000c175
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



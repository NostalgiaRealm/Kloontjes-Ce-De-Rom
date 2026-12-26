
/* ==== __break @ 10016086 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10016086-10016086
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 10001ccc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001ccc-10001ccc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



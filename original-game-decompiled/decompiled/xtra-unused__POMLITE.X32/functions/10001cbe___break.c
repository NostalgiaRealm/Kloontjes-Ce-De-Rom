
/* ==== __break @ 10001cbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001cbe-10001cbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



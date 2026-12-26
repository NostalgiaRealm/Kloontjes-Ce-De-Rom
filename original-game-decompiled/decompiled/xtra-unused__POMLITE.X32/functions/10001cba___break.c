
/* ==== __break @ 10001cba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001cba-10001cba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



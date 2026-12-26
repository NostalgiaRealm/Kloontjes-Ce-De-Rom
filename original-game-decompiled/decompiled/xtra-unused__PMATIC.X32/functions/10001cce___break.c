
/* ==== __break @ 10001cce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001cce-10001cce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



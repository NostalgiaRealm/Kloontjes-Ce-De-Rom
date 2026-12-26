
/* ==== __break @ 10001cbb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001cbb-10001cbb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



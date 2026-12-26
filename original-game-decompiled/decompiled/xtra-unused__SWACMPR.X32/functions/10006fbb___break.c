
/* ==== __break @ 10006fbb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fbb-10006fbb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



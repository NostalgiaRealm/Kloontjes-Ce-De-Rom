
/* ==== __break @ 100058d9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100058d9-100058d9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



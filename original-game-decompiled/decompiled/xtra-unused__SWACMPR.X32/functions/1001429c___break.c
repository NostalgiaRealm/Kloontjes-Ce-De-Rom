
/* ==== __break @ 1001429c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001429c-1001429c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



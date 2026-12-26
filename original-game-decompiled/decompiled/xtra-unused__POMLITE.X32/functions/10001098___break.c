
/* ==== __break @ 10001098 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001098-10001098
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



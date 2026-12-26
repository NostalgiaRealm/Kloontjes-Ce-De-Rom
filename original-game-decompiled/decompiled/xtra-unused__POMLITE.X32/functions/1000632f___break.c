
/* ==== __break @ 1000632f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000632f-1000632f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



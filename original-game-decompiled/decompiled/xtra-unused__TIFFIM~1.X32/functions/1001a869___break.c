
/* ==== __break @ 1001a869 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a869-1001a869
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 1000aeec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000aeec-1000aeec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



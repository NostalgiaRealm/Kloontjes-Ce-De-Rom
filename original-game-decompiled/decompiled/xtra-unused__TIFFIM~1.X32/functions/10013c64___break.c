
/* ==== __break @ 10013c64 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013c64-10013c64
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



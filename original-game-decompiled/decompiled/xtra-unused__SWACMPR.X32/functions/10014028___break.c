
/* ==== __break @ 10014028 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10014028-10014028
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



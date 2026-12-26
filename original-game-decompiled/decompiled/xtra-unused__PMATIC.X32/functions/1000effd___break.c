
/* ==== __break @ 1000effd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000effd-1000effd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



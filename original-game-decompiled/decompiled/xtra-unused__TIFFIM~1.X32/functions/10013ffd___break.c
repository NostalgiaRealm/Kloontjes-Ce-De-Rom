
/* ==== __break @ 10013ffd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013ffd-10013ffd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



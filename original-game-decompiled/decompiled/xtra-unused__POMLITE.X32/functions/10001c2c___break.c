
/* ==== __break @ 10001c2c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001c2c-10001c2c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



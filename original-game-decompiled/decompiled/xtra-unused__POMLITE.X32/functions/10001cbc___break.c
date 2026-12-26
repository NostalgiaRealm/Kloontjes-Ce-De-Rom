
/* ==== __break @ 10001cbc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001cbc-10001cbc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



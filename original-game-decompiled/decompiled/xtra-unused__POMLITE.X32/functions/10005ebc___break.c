
/* ==== __break @ 10005ebc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005ebc-10005ebc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



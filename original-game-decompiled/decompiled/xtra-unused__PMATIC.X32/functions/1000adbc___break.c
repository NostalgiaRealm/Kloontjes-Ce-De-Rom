
/* ==== __break @ 1000adbc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000adbc-1000adbc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



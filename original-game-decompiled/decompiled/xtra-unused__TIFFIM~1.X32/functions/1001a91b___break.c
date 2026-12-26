
/* ==== __break @ 1001a91b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a91b-1001a91b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



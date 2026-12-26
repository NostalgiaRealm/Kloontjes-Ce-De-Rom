
/* ==== FUN_10001f32 @ 10001f32 ==== 
 * signature: undefined FUN_10001f32(void)
 * body: 10001f32-10001f32
 */

void FUN_10001f32(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



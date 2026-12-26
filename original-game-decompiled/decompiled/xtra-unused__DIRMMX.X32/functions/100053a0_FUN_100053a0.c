
/* ==== FUN_100053a0 @ 100053a0 ==== 
 * signature: undefined FUN_100053a0(void)
 * body: 100053a0-100053be
 */

undefined4 FUN_100053a0(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_1000ba8c = uVar1;
    return 1;
  }
  return 0;
}



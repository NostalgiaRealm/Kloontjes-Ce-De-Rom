
/* ==== thunk_FUN_1618_2c6d @ 1618:2c47 ==== 
 * signature: undefined thunk_FUN_1618_2c6d(void)
 * body: 1618:2c47-1618:2c49
 * thunk to: FUN_1618_2c6d
 */

void thunk_FUN_1618_2c6d(void)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_1058_0774((long *)CONCAT22(*(undefined2 *)(unaff_BP + 0xc),
                                 (long *)*(undefined2 *)(unaff_BP + 10)));
  uVar3 = DAT_1628_2046;
  puVar1 = (uint *)0xbcba;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  return;
}



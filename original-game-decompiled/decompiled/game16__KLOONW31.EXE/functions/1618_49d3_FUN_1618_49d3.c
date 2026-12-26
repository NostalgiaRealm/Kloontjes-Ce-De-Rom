
/* ==== FUN_1618_49d3 @ 1618:49d3 ==== 
 * signature: undefined FUN_1618_49d3(void)
 * body: 1618:49d3-1618:49e7
 */

undefined4 FUN_1618_49d3(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)(unaff_BP + -6);
  uVar2 = *(undefined2 *)(unaff_BP + -4);
  *(undefined2 *)*(undefined4 *)(unaff_BP + 8) = uVar1;
  *(undefined2 *)((int)*(undefined4 *)(unaff_BP + 8) + 2) = 0xffff;
  return CONCAT22(uVar2,CONCAT11((char)((uint)uVar1 >> 8),1));
}



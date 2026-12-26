
/* ==== FUN_1608_26c6 @ 1608:26c6 ==== 
 * signature: undefined __stdcall16far FUN_1608_26c6(long param_1, undefined2 * param_2)
 * body: 1608:26c6-1608:26f1
 */

void __stdcall16far FUN_1608_26c6(long param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  
  while (puVar1 = param_2, 0 < param_1) {
    if ((undefined2 *)0xfffd < (undefined2 *)param_2) {
      param_2._2_2_ = param_2._2_2_ + 0xd4;
    }
    param_2 = (undefined2 *)CONCAT22(param_2._2_2_,(undefined2 *)param_2 + 1);
    *puVar1 = 0x7fff;
    param_1 = param_1 + -1;
  }
  return;
}



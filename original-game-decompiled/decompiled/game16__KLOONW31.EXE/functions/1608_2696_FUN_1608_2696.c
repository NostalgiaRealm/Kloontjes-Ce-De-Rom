
/* ==== FUN_1608_2696 @ 1608:2696 ==== 
 * signature: undefined __stdcall16far FUN_1608_2696(long param_1, undefined4 * param_2)
 * body: 1608:2696-1608:26c0;1608:26c2-1608:26c5
 */

void __stdcall16far FUN_1608_2696(long param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  while (puVar1 = param_2, 0 < param_1) {
    if ((undefined4 *)0xfffb < (undefined4 *)param_2) {
      param_2._2_2_ = param_2._2_2_ + 0xd4;
    }
    param_2 = (undefined4 *)CONCAT22(param_2._2_2_,(undefined4 *)param_2 + 1);
    *puVar1 = 0xffffff;
    param_1 = param_1 + -1;
  }
  return;
}



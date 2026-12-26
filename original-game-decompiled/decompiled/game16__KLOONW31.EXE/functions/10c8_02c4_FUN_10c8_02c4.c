
/* ==== FUN_10c8_02c4 @ 10c8:02c4 ==== 
 * signature: undefined __stdcall16far FUN_10c8_02c4(int param_1, int param_2, undefined1 * param_3)
 * body: 10c8:02c4-10c8:02ee
 */

void __stdcall16far FUN_10c8_02c4(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  
  for (; puVar1 = param_3, param_2 != 0 || param_1 != 0; param_2 = param_2 - (uint)bVar2) {
    param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
    *puVar1 = 0;
    bVar2 = param_1 == 0;
    param_1 = param_1 + -1;
  }
  return;
}



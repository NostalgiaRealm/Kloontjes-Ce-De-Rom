
/* ==== FUN_1308_0782 @ 1308:0782 ==== 
 * signature: undefined __stdcall16far FUN_1308_0782(undefined2 * param_1, uint param_2)
 * body: 1308:0782-1308:07c6
 */

void __stdcall16far FUN_1308_0782(undefined2 *param_1,uint param_2)

{
  if ((DAT_1628_0f40 != 0) && (DAT_1628_0f40 + param_2 <= DAT_1628_27c2)) {
    FUN_1008_05b0(DAT_1628_27ba,param_1,param_2);
    FUN_11a8_01ee((ulong)param_2,(undefined1 *)DAT_1628_27ba);
    DAT_1628_27ba =
         (undefined2 *)
         CONCAT22(DAT_1628_27ba._2_2_,(undefined2 *)((int)(undefined2 *)DAT_1628_27ba + param_2));
    DAT_1628_0f40 = DAT_1628_0f40 + param_2;
  }
  return;
}



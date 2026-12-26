
/* ==== FUN_1308_074a @ 1308:074a ==== 
 * signature: undefined __stdcall16far FUN_1308_074a(undefined2 * param_1, int param_2)
 * body: 1308:074a-1308:0781
 */

void __stdcall16far FUN_1308_074a(undefined2 *param_1,int param_2)

{
  if ((DAT_1628_0f40 != 0) && ((uint)(DAT_1628_0f40 + param_2) <= DAT_1628_27c2)) {
    FUN_1008_05b0(DAT_1628_27ba,param_1,param_2);
    DAT_1628_27ba =
         (undefined2 *)
         CONCAT22(DAT_1628_27ba._2_2_,(undefined2 *)((int)(undefined2 *)DAT_1628_27ba + param_2));
    DAT_1628_0f40 = DAT_1628_0f40 + param_2;
  }
  return;
}



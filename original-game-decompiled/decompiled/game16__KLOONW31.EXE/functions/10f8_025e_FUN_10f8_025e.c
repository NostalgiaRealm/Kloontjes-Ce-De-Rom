
/* ==== FUN_10f8_025e @ 10f8:025e ==== 
 * signature: undefined4 __stdcall16far FUN_10f8_025e(undefined2 * param_1)
 * body: 10f8:025e-10f8:027b
 */

undefined4 __stdcall16far FUN_10f8_025e(undefined2 *param_1)

{
  return CONCAT22(CONCAT11((char)*param_1,(char)((uint)*param_1 >> 8)),
                  CONCAT11((char)((undefined2 *)param_1)[1],
                           (char)((uint)((undefined2 *)param_1)[1] >> 8)));
}



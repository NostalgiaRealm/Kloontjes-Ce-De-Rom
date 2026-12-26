
/* ==== FUN_1002b6e0 @ 1002b6e0 ==== 
 * signature: float10 __cdecl FUN_1002b6e0(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 1002b6e0-1002b710
 */

float10 __cdecl FUN_1002b6e0(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_8;
  
  uStack_8 = (undefined2)param_2;
  return (float10)(double)CONCAT26(param_3 << 4 | param_2._2_2_ & 0x800f,CONCAT24(uStack_8,param_1))
  ;
}



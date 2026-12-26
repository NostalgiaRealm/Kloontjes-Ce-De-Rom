
/* ==== FUN_10016574 @ 10016574 ==== 
 * signature: float10 __cdecl FUN_10016574(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 10016574-100165a8
 */

float10 __cdecl FUN_10016574(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_8;
  
  uStack_8 = (undefined2)param_2;
  return (float10)(double)CONCAT26((param_3 + 0x3fe) * 0x10 | param_2._2_2_ & 0x800f,
                                   CONCAT24(uStack_8,param_1));
}



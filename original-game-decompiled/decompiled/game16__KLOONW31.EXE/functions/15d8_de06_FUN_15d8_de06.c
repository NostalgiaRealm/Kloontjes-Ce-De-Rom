
/* ==== FUN_15d8_de06 @ 15d8:de06 ==== 
 * signature: bool __cdecl16far FUN_15d8_de06(undefined2 param_1, undefined2 param_2, ulong * param_3, ulong param_4)
 * body: 15d8:de06-15d8:de39
 */

bool __cdecl16far FUN_15d8_de06(undefined2 param_1,undefined2 param_2,ulong *param_3,ulong param_4)

{
  undefined2 unaff_SS;
  
  if (param_3 != (ulong *)0x0) {
    FUN_1078_02d4(3,param_4,(ulong *)param_3,param_3._2_2_);
    return *(int *)&DAT_1628_11b2 == 0;
  }
  return false;
}



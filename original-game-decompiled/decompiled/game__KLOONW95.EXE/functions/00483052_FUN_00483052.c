
/* ==== FUN_00483052 @ 00483052 ==== 
 * signature: undefined4 __stdcall FUN_00483052(short param_1, short param_2, int * param_3)
 * body: 00483052-00483074
 */

undefined4 FUN_00483052(short param_1,short param_2,int *param_3)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if ((short)DAT_00534982 < param_1) {
    uVar1 = CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),param_1) >> 8),1);
  }
  else {
    uVar1 = FUN_00483075(param_1,param_2,param_3);
  }
  return uVar1;
}




/* ==== FUN_15d0_3038 @ 15d0:3038 ==== 
 * signature: uint __stdcall16far FUN_15d0_3038(long param_1, long param_2, long param_3, undefined2 * param_4, undefined4 param_5)
 * body: 15d0:3038-15d0:30d8
 */

uint __stdcall16far
FUN_15d0_3038(long param_1,long param_2,long param_3,undefined2 *param_4,long param_5)

{
  uint uVar1;
  int unaff_SS;
  int local_a [2];
  undefined4 local_6;
  
  if ((param_5 == 0) ||
     ((*(long *)((int)param_5 + 8) != 0x4647444d && (*(long *)((int)param_5 + 8) != 0x46474443)))) {
    local_6 = FUN_1010_03d6(local_a,unaff_SS,param_4);
    uVar1 = FUN_1078_0530((int)(param_1 + 8),(int)((ulong)(param_1 + 8) >> 0x10),
                          *(undefined4 *)((int)param_5 + 0xe));
    if (uVar1 == 0) {
      uVar1 = FUN_1078_04ea();
    }
    FUN_1010_0404();
  }
  else {
    uVar1 = FUN_15c8_c68c(param_2,param_4,param_3,param_5);
  }
  return uVar1;
}



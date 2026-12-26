
/* ==== FUN_10015b2d @ 10015b2d ==== 
 * signature: uint __cdecl FUN_10015b2d(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined * param_4, undefined4 * param_5, undefined4 param_6, undefined4 * param_7)
 * body: 10015b2d-10015c11
 */

uint __cdecl
FUN_10015b2d(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined *param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = param_1;
    param_7[1] = param_4;
    return 1;
  }
  switch(param_6) {
  case 2:
    param_5 = param_2;
    goto LAB_10015c04;
  default:
    uVar2 = 0;
    break;
  case 10:
    (*(code *)param_4)();
    break;
  case 0xb:
    (*(code *)param_4)(param_2);
    break;
  case 0x22:
    (*(code *)param_4)(param_5[1],*param_5);
    break;
  case 0x23:
    (*(code *)param_4)(param_2,param_5[1],*param_5);
    break;
  case 0x24:
    param_5 = (undefined4 *)*param_5;
    goto LAB_10015c04;
  case 0x25:
    (*(code *)param_4)(param_5);
    iVar1 = param_5[7];
    param_5[7] = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x26:
    (*(code *)param_4)(param_5,param_2);
    iVar1 = param_5[7];
    param_5[7] = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x27:
    (*(code *)param_4)(param_5);
    break;
  case 0x28:
LAB_10015c04:
    uVar2 = (*(code *)param_4)(param_5);
  }
  return uVar2;
}



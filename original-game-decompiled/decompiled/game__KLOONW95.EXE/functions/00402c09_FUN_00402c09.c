
/* ==== FUN_00402c09 @ 00402c09 ==== 
 * signature: undefined __stdcall FUN_00402c09(int * param_1, byte param_2)
 * body: 00402c09-00402c48
 */

void FUN_00402c09(int *param_1,byte param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(*param_1 + 0xd) != param_2) && (uVar1 = FUN_0040344d(param_1), (char)uVar1 != '\0')
     ) {
    if (*(short *)*param_1 == 0) {
      FUN_00444af9(param_1,param_2);
    }
    else if (*(short *)*param_1 == 1) {
      FUN_0040f381(param_1,param_2);
    }
  }
  return;
}



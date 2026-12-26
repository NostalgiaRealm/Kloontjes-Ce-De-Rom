
/* ==== FUN_00495225 @ 00495225 ==== 
 * signature: undefined __stdcall FUN_00495225(int * param_1, undefined4 * param_2, undefined4 * param_3, undefined2 * param_4)
 * body: 00495225-00495261
 */

void FUN_00495225(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  undefined2 uStack_6;
  
  uVar1 = FUN_0042037a(param_1,*param_2,*param_3,'\x01' - (DAT_005334f4 == 0));
  uStack_6 = (undefined2)((uint)uVar1 >> 0x10);
  *param_4 = (short)uVar1;
  param_4[1] = uStack_6;
  return;
}



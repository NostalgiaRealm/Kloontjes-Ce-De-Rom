
/* ==== FUN_00460119 @ 00460119 ==== 
 * signature: undefined __stdcall FUN_00460119(undefined4 * param_1)
 * body: 00460119-0046015b
 */

void FUN_00460119(undefined4 *param_1)

{
  undefined4 uVar1;
  uint *local_4;
  
  uVar1 = FUN_005015f2(DAT_0052d490,&local_4);
  DAT_0052e600 = (short)uVar1;
  if (DAT_0052e600 == 0) {
    DAT_0052e600 = FUN_0045d4fb(param_1,0x5854526c,0x400,local_4,'\x01');
  }
  return;
}




/* ==== FUN_1290_04d6 @ 1290:04d6 ==== 
 * signature: undefined2 __stdcall16far FUN_1290_04d6(int param_1, undefined4 param_2, long param_3)
 * body: 1290:04d6-1290:050a
 */

undefined2 __stdcall16far FUN_1290_04d6(int param_1,undefined4 param_2,long param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    uVar1 = FUN_12e0_07c0(param_3,(int)param_2,(int)((ulong)param_2 >> 0x10),param_1);
    return uVar1;
  }
  uVar2 = FUN_12e0_088e(param_3);
  return (int)uVar2;
}



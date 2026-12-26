
/* ==== FUN_00490e3a @ 00490e3a ==== 
 * signature: undefined __stdcall FUN_00490e3a(undefined4 param_1, uint * param_2)
 * body: 00490e3a-00490e6e
 */

void FUN_00490e3a(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (uint *)0x0) && (DAT_005349a2 != 0)) {
    FUN_00482678((int *)param_2);
    uVar1 = FUN_00482a6a(param_2);
    if ((char)uVar1 == '\0') {
      *(byte *)(*param_2 + 0x26) = *(byte *)(*param_2 + 0x26) | 0x80;
    }
  }
  return;
}



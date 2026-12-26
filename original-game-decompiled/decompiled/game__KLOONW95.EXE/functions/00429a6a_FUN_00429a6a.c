
/* ==== FUN_00429a6a @ 00429a6a ==== 
 * signature: undefined __stdcall FUN_00429a6a(uint * param_1)
 * body: 00429a6a-00429a9c
 */

void FUN_00429a6a(uint *param_1)

{
  short sVar1;
  
  if ((param_1 != (uint *)0x0) && (param_1 != DAT_00527710)) {
    if ((*param_1 != 0xffff) && (sVar1 = *(short *)(*param_1 + 6), sVar1 != 0)) {
      FUN_00428dec(sVar1);
    }
    FUN_004a7e3a(param_1);
  }
  return;
}



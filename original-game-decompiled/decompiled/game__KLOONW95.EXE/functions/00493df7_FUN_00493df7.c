
/* ==== FUN_00493df7 @ 00493df7 ==== 
 * signature: undefined __stdcall FUN_00493df7(int * param_1)
 * body: 00493df7-00493e4b
 */

void FUN_00493df7(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0043af68((int)param_1);
  if (((char)uVar1 == '\0') || (*(char *)((int)param_1 + 0x5f2b) != '\0')) {
    FUN_0043b24f(param_1,*(short *)((int)param_1 + 0x5f1a));
  }
  else {
    _memset(param_1 + 0x7ce,0,0xbd0);
  }
  FUN_0043ba99(param_1);
  *(byte *)(param_1 + 0x17c8) = *(byte *)(param_1 + 0x17c8) | 4;
  param_1[5] = param_1[1];
  return;
}



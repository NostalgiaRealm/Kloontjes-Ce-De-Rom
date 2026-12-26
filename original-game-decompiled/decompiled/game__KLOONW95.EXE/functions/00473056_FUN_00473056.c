
/* ==== FUN_00473056 @ 00473056 ==== 
 * signature: undefined __stdcall FUN_00473056(int * param_1, byte * param_2)
 * body: 00473056-004730a7
 */

void FUN_00473056(int *param_1,byte *param_2)

{
  short sVar1;
  uint uVar2;
  
  if (*param_2 == 0xff) {
    _strlen((char *)(param_2 + 1));
  }
  sVar1 = FUN_00472fcf(param_1);
  if (sVar1 == 0) {
    if (*param_2 == 0xff) {
      uVar2 = _strlen((char *)(param_2 + 1));
    }
    else {
      uVar2 = (uint)*param_2;
    }
    FUN_004730e8(param_1,uVar2,param_2 + 1);
  }
  return;
}



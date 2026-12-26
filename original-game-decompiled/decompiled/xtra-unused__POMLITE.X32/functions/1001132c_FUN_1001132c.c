
/* ==== FUN_1001132c @ 1001132c ==== 
 * signature: undefined4 __stdcall FUN_1001132c(uint param_1)
 * body: 1001132c-1001132c
 */

undefined4 FUN_1001132c(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_1 < DAT_1002b810) {
    FUN_1000dd08(param_1 + 0x42);
    uVar2 = FUN_1001137c(param_1);
    FUN_1000dd70(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_1000c8ed();
    *pDVar1 = 9;
    pDVar1 = FUN_1000c8f6();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



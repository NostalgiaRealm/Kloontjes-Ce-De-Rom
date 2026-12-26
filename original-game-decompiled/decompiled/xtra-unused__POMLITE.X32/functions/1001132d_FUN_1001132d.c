
/* ==== FUN_1001132d @ 1001132d ==== 
 * signature: undefined4 __cdecl FUN_1001132d(undefined4 param_1, uint param_2)
 * body: 1001132d-1001137b
 */

undefined4 __cdecl FUN_1001132d(undefined4 param_1,uint param_2)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_2 < DAT_1002b810) {
    FUN_1000dd08(param_2 + 0x42);
    uVar2 = FUN_1001137c(param_2);
    FUN_1000dd70(param_2 + 0x42);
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




/* ==== FUN_10012dff @ 10012dff ==== 
 * signature: undefined4 __stdcall FUN_10012dff(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10012dff-10012e5b
 */

undefined4 FUN_10012dff(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  SetErrorMode(0x8001);
  iVar1 = FUN_10011bf8();
  *(undefined4 *)(iVar1 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  iVar1 = FUN_10011bf8();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x60) = param_1;
    *(undefined4 *)(iVar1 + 100) = param_2;
    *(undefined4 *)(iVar1 + 0x68) = param_3;
    *(undefined4 *)(iVar1 + 0x6c) = param_4;
    FUN_10012e8c(iVar1);
  }
  iVar1 = FUN_10011bf8();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    FUN_1000f4a6();
  }
  return 1;
}



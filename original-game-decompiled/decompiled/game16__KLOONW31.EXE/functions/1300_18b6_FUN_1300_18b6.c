
/* ==== FUN_1300_18b6 @ 1300:18b6 ==== 
 * signature: ulong __stdcall16far FUN_1300_18b6(undefined2 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1300:18b6-1300:18e0;1300:18e2-1300:18fb
 */

ulong __stdcall16far FUN_1300_18b6(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 unaff_CS;
  ulong uVar1;
  
  if ((int)param_3 != 0x14) {
    uVar1 = FUN_1248_09bc(param_1,param_2,(int)param_3,(int)((ulong)param_3 >> 0x10),DAT_1628_2a54);
    return uVar1;
  }
  uVar1 = CALLWINDOWPROC(unaff_CS,param_1,param_2,param_3);
  return uVar1;
}



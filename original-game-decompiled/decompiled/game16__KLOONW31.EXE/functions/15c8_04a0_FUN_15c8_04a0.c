
/* ==== FUN_15c8_04a0 @ 15c8:04a0 ==== 
 * signature: undefined __stdcall16far FUN_15c8_04a0(undefined2 * param_1, int param_2, undefined4 param_3)
 * body: 15c8:04a0-15c8:04c6;15c8:04c8-15c8:04d5
 */

void __stdcall16far FUN_15c8_04a0(undefined2 *param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int in_DX;
  
  puVar1 = (undefined2 *)FUN_1010_01b6(param_3);
  if ((puVar1 == param_1) && (in_DX == param_2)) {
    FUN_15c8_0000((int)param_3,(uint)((ulong)param_3 >> 0x10));
    return;
  }
  FUN_15c0_fd18(param_1,param_2);
  return;
}



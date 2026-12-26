
/* ==== FUN_1368_081e @ 1368:081e ==== 
 * signature: undefined __stdcall16far FUN_1368_081e(int param_1, undefined2 param_2)
 * body: 1368:081e-1368:0855
 */

void __stdcall16far FUN_1368_081e(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1268_0234((int)*(undefined4 *)(param_1 + 0x40),
                        (uint)((ulong)*(undefined4 *)(param_1 + 0x40) >> 0x10));
  if (iVar1 == 0) {
    iVar1 = FUN_15c0_b274(0,1,param_1,param_2,0,1);
    FUN_1268_00ea(iVar1);
  }
  return;
}



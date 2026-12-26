
/* ==== FUN_15c8_e3dc @ 15c8:e3dc ==== 
 * signature: int __stdcall16far FUN_15c8_e3dc(int param_1, undefined2 param_2)
 * body: 15c8:e3dc-15c8:e415
 */

int __stdcall16far FUN_15c8_e3dc(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 in_DX;
  
  iVar1 = FUN_15d0_00b6(0,param_1,param_2);
  return (int)*(undefined4 *)(iVar1 + 4) + (int)*(undefined4 *)(param_1 + 0x78) + 8;
}



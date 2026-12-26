
/* ==== FUN_12d0_07c0 @ 12d0:07c0 ==== 
 * signature: undefined4 __stdcall16far FUN_12d0_07c0(undefined4 * param_1, int param_2)
 * body: 12d0:07c0-12d0:07e0;12d0:07e2-12d0:07e9
 */

undefined4 __stdcall16far FUN_12d0_07c0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    return CONCAT22(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8));
  }
  return 0;
}



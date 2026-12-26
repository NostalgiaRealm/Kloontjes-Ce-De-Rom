
/* ==== FUN_1600_dc6c @ 1600:dc6c ==== 
 * signature: undefined2 __stdcall16far FUN_1600_dc6c(undefined4 * param_1, int param_2)
 * body: 1600:dc6c-1600:dca5
 */

undefined2 __stdcall16far FUN_1600_dc6c(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = 0;
  if ((param_1 != (undefined4 *)0x0) || (param_2 != 0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x10);
    uVar2 = (*(code *)*puVar1)();
  }
  return uVar2;
}




/* ==== FUN_0042237e @ 0042237e ==== 
 * signature: undefined4 * __stdcall FUN_0042237e(int param_1)
 * body: 0042237e-004223bd
 */

undefined4 * FUN_0042237e(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  puVar2 = (undefined4 *)FUN_00502f4f((param_1 + 1) * 0x10,3);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined2 *)*puVar2;
    *puVar1 = 0xc;
    puVar1[1] = 0xc;
    *(int *)(puVar1 + 2) = param_1;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  return puVar2;
}



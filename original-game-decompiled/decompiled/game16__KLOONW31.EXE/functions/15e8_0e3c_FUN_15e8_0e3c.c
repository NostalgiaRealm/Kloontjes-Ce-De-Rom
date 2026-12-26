
/* ==== FUN_15e8_0e3c @ 15e8:0e3c ==== 
 * signature: undefined __stdcall16far FUN_15e8_0e3c(undefined2 * param_1, undefined2 * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15e8:0e3c-15e8:0e78
 */

void __stdcall16far
FUN_15e8_0e3c(undefined2 *param_1,undefined2 *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  
  uVar1 = FUN_1578_19dc((int)*(undefined4 *)*param_3,(int)((ulong)*(undefined4 *)*param_3 >> 0x10));
  *param_1 = uVar1;
  puVar2 = FUN_1578_1a1c((uint *)0x0,0,(int)*(undefined4 *)*param_3,
                         (int)((ulong)*(undefined4 *)*param_3 >> 0x10));
  *param_2 = (uint *)puVar2;
  ((undefined2 *)param_2)[1] = (int)((ulong)puVar2 >> 0x10);
  return;
}



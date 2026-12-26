
/* ==== FUN_15e8_f080 @ 15e8:f080 ==== 
 * signature: uint * __stdcall16far FUN_15e8_f080(long param_1, int param_2, undefined2 param_3, undefined4 * param_4)
 * body: 15e8:f080-15e8:f0e1
 */

uint * __stdcall16far FUN_15e8_f080(long param_1,int param_2,undefined2 param_3,undefined4 *param_4)

{
  uint *puVar1;
  
  puVar1 = FUN_1068_05e8(1,param_1 + 1);
  if ((int)((ulong)puVar1 >> 0x10) == 0 && (uint *)puVar1 == (uint *)0x0) {
    FUN_14f0_013c();
  }
  else {
    if (0 < param_1) {
      FUN_1120_0a98(param_1,*(undefined2 **)puVar1,
                    (undefined2 *)
                    CONCAT22((int)((ulong)*param_4 >> 0x10),(undefined2 *)((int)*param_4 + param_2))
                   );
    }
    *(undefined1 *)((int)*(undefined4 *)puVar1 + (int)param_1) = 0;
  }
  return puVar1;
}



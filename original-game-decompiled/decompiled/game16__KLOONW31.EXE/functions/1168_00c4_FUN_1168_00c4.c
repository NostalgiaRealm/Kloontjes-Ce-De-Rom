
/* ==== FUN_1168_00c4 @ 1168:00c4 ==== 
 * signature: undefined __stdcall16far FUN_1168_00c4(ulong param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 1168:00c4-1168:0102
 */

void __stdcall16far FUN_1168_00c4(ulong param_1,undefined4 *param_2,undefined2 *param_3)

{
  uint *puVar1;
  
  puVar1 = FUN_1078_039c(param_1);
  if ((int)((ulong)puVar1 >> 0x10) != 0 || (uint *)puVar1 != (uint *)0x0) {
    FUN_1120_0a98(param_1,*(undefined2 **)puVar1,param_3);
  }
  *param_2 = puVar1;
  FUN_1088_020c();
  return;
}



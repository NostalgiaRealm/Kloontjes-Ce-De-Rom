
/* ==== FUN_1318_00ac @ 1318:00ac ==== 
 * signature: undefined2 __stdcall16far FUN_1318_00ac(ulong param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 1318:00ac-1318:00fe
 */

undefined2 __stdcall16far FUN_1318_00ac(ulong param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 unaff_SS;
  uint *puVar1;
  
  *(undefined2 *)*(undefined4 *)0x2a94 = 0;
  puVar1 = FUN_1130_05c4(param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_1088_050a(param_1,(undefined2 *)*(undefined2 **)puVar1,
                  (uint)((ulong)*(undefined2 **)puVar1 >> 0x10),(undefined2 *)param_3,
                  (uint)((ulong)param_3 >> 0x10));
  }
  *param_2 = (uint *)puVar1;
  ((undefined2 *)param_2)[1] = (int)((ulong)puVar1 >> 0x10);
  return *(undefined2 *)*(undefined4 *)0x2a94;
}



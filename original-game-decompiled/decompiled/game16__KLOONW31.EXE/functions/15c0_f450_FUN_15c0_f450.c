
/* ==== FUN_15c0_f450 @ 15c0:f450 ==== 
 * signature: undefined __stdcall16far FUN_15c0_f450(int param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 15c0:f450-15c0:f492
 */

void __stdcall16far FUN_15c0_f450(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = FUN_15c0_f400((int)param_2 != 0 || param_1 != 0,(int *)param_4,
                         (int)((ulong)param_4 >> 0x10));
  if (puVar2 != (uint *)0x0) {
    iVar1 = FUN_11b8_0918(CONCAT22((int)param_2,param_1),
                          (undefined2 *)
                          CONCAT22((int)param_3,(undefined2 *)((ulong)param_2 >> 0x10)),
                          (int)((ulong)param_3 >> 0x10),(int *)puVar2);
    *(int *)0x4656 = iVar1;
  }
  return;
}



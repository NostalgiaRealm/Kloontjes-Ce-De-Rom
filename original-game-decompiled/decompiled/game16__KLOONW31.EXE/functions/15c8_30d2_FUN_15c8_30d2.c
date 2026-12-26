
/* ==== FUN_15c8_30d2 @ 15c8:30d2 ==== 
 * signature: undefined __stdcall16far FUN_15c8_30d2(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:30d2-15c8:3128
 */

void __stdcall16far FUN_15c8_30d2(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_13e0_0a80((int)*(undefined4 *)((int)param_1 + 10),
                (int)((ulong)*(undefined4 *)((int)param_1 + 10) >> 0x10),(int *)*param_1);
  iVar1 = FUN_1370_2022();
  *(int *)0x4656 = iVar1;
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 7) = 0;
    *(undefined2 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}



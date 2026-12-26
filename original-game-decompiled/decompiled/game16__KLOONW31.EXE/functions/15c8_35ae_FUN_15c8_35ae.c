
/* ==== FUN_15c8_35ae @ 15c8:35ae ==== 
 * signature: undefined __stdcall16far FUN_15c8_35ae(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:35ae-15c8:3610
 */

void __stdcall16far FUN_15c8_35ae(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_13f8_0000((int)*param_1,(int)((ulong)*param_1 >> 0x10));
  iVar1 = FUN_1370_2022();
  *(int *)0x4656 = iVar1;
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 7) = 0;
    *(undefined2 *)((int)param_1 + 0x1a) = 0;
  }
  FUN_13e0_0a80((int)*(undefined4 *)((int)param_1 + 10),
                (int)((ulong)*(undefined4 *)((int)param_1 + 10) >> 0x10),(int *)*param_1);
  return;
}



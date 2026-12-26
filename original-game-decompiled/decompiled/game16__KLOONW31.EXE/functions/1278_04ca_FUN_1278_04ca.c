
/* ==== FUN_1278_04ca @ 1278:04ca ==== 
 * signature: undefined __stdcall16far FUN_1278_04ca(undefined4 param_1)
 * body: 1278:04ca-1278:0516;1278:0518-1278:0530
 */

void __stdcall16far FUN_1278_04ca(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_e [3];
  undefined2 local_8;
  int *local_6;
  
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0;
  uVar1 = *(undefined2 *)(undefined4 *)&DAT_1628_0fce;
  local_8 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_0fce + 2);
  local_6 = FUN_10e0_01e6((int *)CONCAT22(unaff_SS,local_e),param_1);
  if (local_6 == (int *)0x0) {
    *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0xff40;
  }
  else {
    ((int *)local_6 + 4)[0] = 0;
    ((int *)local_6 + 4)[1] = 0;
    FUN_10e0_0100((int)param_1,(int)((ulong)param_1 >> 0x10));
  }
  *(undefined2 *)(undefined4 *)&DAT_1628_0fce = uVar1;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_0fce + 2) = local_8;
  return;
}



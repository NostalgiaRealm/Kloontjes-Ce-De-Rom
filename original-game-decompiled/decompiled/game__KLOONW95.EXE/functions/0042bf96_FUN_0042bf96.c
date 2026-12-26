
/* ==== FUN_0042bf96 @ 0042bf96 ==== 
 * signature: undefined __stdcall FUN_0042bf96(undefined4 * param_1, short param_2, short param_3)
 * body: 0042bf96-0042c02a
 */

void FUN_0042bf96(undefined4 *param_1,short param_2,short param_3)

{
  short sVar1;
  ushort uVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  *(short *)(param_1 + 3) = param_2;
  *(short *)(param_1 + 5) = param_3;
  sVar1 = FUN_0042bf7c(param_2);
  *(short *)((int)param_1 + 0xe) = sVar1;
  sVar1 = FUN_0042bf7c(param_3);
  *(short *)((int)param_1 + 0x16) = sVar1;
  *(undefined2 *)(param_1 + 2) =
       *(undefined2 *)(&DAT_00527848 + (uint)*(ushort *)((int)param_1 + 0xe) * 2);
  *(undefined2 *)(param_1 + 4) =
       *(undefined2 *)(&DAT_00527848 + (uint)*(ushort *)((int)param_1 + 0x16) * 2);
  *param_1 = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  uVar2 = *(ushort *)((int)param_1 + 0x16) + *(ushort *)((int)param_1 + 0xe);
  if (uVar2 < 2) {
    uVar2 = 2;
  }
  param_1[1] = *(undefined4 *)(s_button_005277c0 + (uint)uVar2 * 4);
  return;
}



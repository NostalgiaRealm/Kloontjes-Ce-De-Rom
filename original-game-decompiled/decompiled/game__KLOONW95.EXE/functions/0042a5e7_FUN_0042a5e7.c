
/* ==== FUN_0042a5e7 @ 0042a5e7 ==== 
 * signature: undefined __stdcall FUN_0042a5e7(int * param_1, ushort param_2, undefined4 * param_3)
 * body: 0042a5e7-0042a63e
 */

void FUN_0042a5e7(int *param_1,ushort param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (((DAT_00527760 != 0) && ((short)param_2 < 0x10)) && ((param_2 & 8) != 0)) {
    param_2 = param_2 + 0xf0;
  }
  if (((short)param_2 < 0) || (*(short *)(*param_1 + 6) < (short)param_2)) {
    *(undefined2 *)param_3 = 0;
    *(undefined2 *)((int)param_3 + 2) = 0;
    *(undefined2 *)(param_3 + 1) = 0;
  }
  else {
    puVar1 = (undefined4 *)(*param_1 + 10 + (uint)param_2 * 8);
    *param_3 = *puVar1;
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(puVar1 + 1);
  }
  return;
}



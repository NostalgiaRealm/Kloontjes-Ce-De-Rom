
/* ==== FUN_004e0f02 @ 004e0f02 ==== 
 * signature: undefined __stdcall FUN_004e0f02(undefined4 param_1, undefined4 * param_2)
 * body: 004e0f02-004e0f7c
 */

void FUN_004e0f02(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  local_10 = *param_2;
  uStack_8 = param_2[2];
  uStack_c = param_2[1] & 0x7effffff;
  if (*(short *)((int)param_2 + 2) != -1) {
    local_10 = CONCAT22(DAT_0053583c,(undefined2)local_10);
    DAT_0053583c = DAT_0053583c +
                   *(byte *)((uint)*(ushort *)(DAT_0052ae78 + 0x1b6) +
                             *(int *)(DAT_0052ae78 + 0x1b0) + (int)*(short *)((int)param_2 + 2)) + 1
    ;
  }
  FUN_00410078((undefined1 *)&local_10);
  FUN_00466c33(DAT_00535840,(LPCCH)&local_10,0xc);
  DAT_0053576c = DAT_0053576c + 0xc;
  return;
}



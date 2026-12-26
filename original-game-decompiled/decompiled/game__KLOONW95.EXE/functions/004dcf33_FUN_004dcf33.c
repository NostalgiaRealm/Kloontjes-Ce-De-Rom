
/* ==== FUN_004dcf33 @ 004dcf33 ==== 
 * signature: undefined __stdcall FUN_004dcf33(undefined2 * param_1)
 * body: 004dcf33-004dcf8d
 */

void FUN_004dcf33(undefined2 *param_1)

{
  ushort uVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  uVar1 = FUN_004d9f64(DAT_0052adb4);
  FUN_004b6104((int)param_1,(uint)(uVar1 & 0x7fff | 0x8000),0,(undefined4 *)(DAT_00537224 + 6));
  *(undefined4 *)(param_1 + 0x28) = 0x21;
  *(undefined4 *)(param_1 + 0x2a) = 0x1e;
  FUN_004dce81((int)param_1);
  return;
}



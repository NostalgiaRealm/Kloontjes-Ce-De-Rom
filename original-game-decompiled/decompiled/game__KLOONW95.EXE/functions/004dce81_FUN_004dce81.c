
/* ==== FUN_004dce81 @ 004dce81 ==== 
 * signature: undefined __stdcall FUN_004dce81(int param_1)
 * body: 004dce81-004dcf32
 */

void FUN_004dce81(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(DAT_00537224 + 6);
  uVar2 = *(undefined4 *)(DAT_00537224 + 10);
  *(undefined2 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined2 *)(param_1 + 0x36) = 1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined2 *)(param_1 + 0x38) = 8;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  FUN_004dbff0(DAT_00537438);
  FUN_004da337(DAT_00537338);
  FUN_004ddf65(DAT_00537338);
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)(param_1 + 0x4a) = 0xc;
  *(undefined2 *)(param_1 + 0x48) = 1;
  *(undefined2 *)(param_1 + 0x58) = 0;
  FUN_004d771b(*(int **)(param_1 + 0x18),0xc001,0xc001,0x3fff,0x3fff);
  FUN_004d771b(*(int **)(param_1 + 0x1c),0xc001,0xc001,0x3fff,0x3fff);
  FUN_004fdf3e(param_1);
  SetTextAlign(DAT_0052adb8,0x18);
  return;
}



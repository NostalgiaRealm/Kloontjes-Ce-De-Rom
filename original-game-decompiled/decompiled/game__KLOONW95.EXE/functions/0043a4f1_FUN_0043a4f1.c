
/* ==== FUN_0043a4f1 @ 0043a4f1 ==== 
 * signature: undefined __stdcall FUN_0043a4f1(int param_1)
 * body: 0043a4f1-0043a5f6
 */

void FUN_0043a4f1(int param_1)

{
  byte *pbVar1;
  undefined1 local_bd0 [3024];
  
  *(undefined2 *)(param_1 + 0x5f1a) = 0;
  pbVar1 = (byte *)(param_1 + 0x2ef8);
  *(undefined4 *)(param_1 + 4) = 0x14;
  if ((*pbVar1 & 0x20) == 0) {
    _memset((undefined4 *)(param_1 + 12000),0,0x18);
    *(undefined1 *)(param_1 + 0x2ee4) = 0x1e;
    FUN_00417220((undefined4 *)(param_1 + 12000),*(undefined4 *)(DAT_0052d490 + 0x5e));
  }
  _memset((void *)(param_1 + 0xfa8),0,0xbd0);
  _memset((void *)(param_1 + 0x1f38),0,0xbd0);
  FUN_004a5887(param_1 + 0x18,(int)local_bd0,0,(byte)*(undefined4 *)pbVar1);
  _memset((void *)(param_1 + 0x18),0,0xbd0);
  FUN_004a5887((int)local_bd0,param_1 + 0x18,0,(byte)*(undefined4 *)pbVar1);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x5f2d) = 0;
  *(undefined1 *)(param_1 + 0x5f2c) = 0;
  *(undefined1 *)(param_1 + 0x5f2b) = 0;
  *(undefined1 *)(param_1 + 0x5f2e) = 0;
  *(undefined2 *)(param_1 + 0x5f22) = 0x7d;
  *(undefined2 *)(param_1 + 0x5f24) = 6;
  return;
}



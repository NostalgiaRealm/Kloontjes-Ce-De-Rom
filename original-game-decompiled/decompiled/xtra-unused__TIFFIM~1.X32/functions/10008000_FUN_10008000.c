
/* ==== FUN_10008000 @ 10008000 ==== 
 * signature: undefined4 __cdecl FUN_10008000(int param_1)
 * body: 10008000-100080d0
 */

undefined4 __cdecl FUN_10008000(int param_1)

{
  FUN_1000bdf0(param_1);
  FUN_10009820((undefined4 *)(param_1 + 0x18),0,0xf0);
  *(undefined2 *)(param_1 + 0x4a) = 1;
  *(undefined2 *)(param_1 + 0x40) = 1;
  *(undefined2 *)(param_1 + 0x48) = 1;
  *(undefined2 *)(param_1 + 0x4c) = 1;
  *(undefined2 *)(param_1 + 0x4e) = 1;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined2 *)(param_1 + 0x70) = 2;
  *(undefined2 *)(param_1 + 0x42) = 4;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  *(undefined2 *)(param_1 + 0xd8) = 2;
  *(undefined2 *)(param_1 + 0xda) = 2;
  *(undefined2 *)(param_1 + 0xdc) = 1;
  *(undefined2 *)(param_1 + 0xf8) = 1;
  *(code **)(param_1 + 0x1c8) = FUN_10008a20;
  *(code **)(param_1 + 0x1d4) = FUN_10006a40;
  *(code **)(param_1 + 0x1d8) = FUN_100074f0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  if (DAT_1002f260 != (code *)0x0) {
    (*DAT_1002f260)(param_1);
  }
  FUN_100074a0(param_1,0x103);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff7;
  return 1;
}



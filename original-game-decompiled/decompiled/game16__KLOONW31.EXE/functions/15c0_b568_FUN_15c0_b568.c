
/* ==== FUN_15c0_b568 @ 15c0:b568 ==== 
 * signature: undefined __stdcall16far FUN_15c0_b568(uint * param_1, undefined2 param_2)
 * body: 15c0:b568-15c0:b685
 */

void __stdcall16far FUN_15c0_b568(uint *param_1,undefined2 param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_19;
  undefined1 uStack_17;
  undefined1 uStack_15;
  undefined1 uStack_13;
  undefined1 uStack_11;
  undefined1 uStack_f;
  undefined1 uStack_d;
  undefined1 uStack_b;
  undefined2 local_4;
  
  uVar1 = *param_1;
  uVar3 = local_4 & 0x3fff;
  uVar4 = uVar3 ^ uVar1 << 0xe;
  uStack_b = (byte)(uVar4 >> 8);
  uStack_d = (byte)((uVar1 << 0xb) >> 8);
  uVar4 = uVar4 ^ ((uStack_b ^ uStack_d) & 0x20) << 8;
  uStack_f = (byte)(uVar4 >> 8);
  uStack_11 = (byte)((uVar1 << 9) >> 8);
  uVar4 = uVar4 ^ ((uStack_f ^ uStack_11) & 0x10) << 8;
  uStack_13 = (byte)(uVar4 >> 8);
  uStack_15 = (byte)(((uVar1 >> 4) << 10) >> 8);
  uVar4 = uVar4 ^ ((uStack_13 ^ uStack_15) & 0xc) << 8;
  uStack_17 = (byte)(uVar4 >> 8);
  uStack_19 = (byte)((uVar1 << 3) >> 8);
  uVar4 = uVar4 ^ ((uStack_17 ^ uStack_19) & 2) << 8;
  local_4._1_1_ = (byte)(uVar4 >> 8);
  local_4._0_1_ = (byte)uVar3;
  uVar4 = uVar4 ^ ((byte)(local_4._1_1_ ^ (byte)(uVar1 * 2 >> 8)) & 1) << 8 ^
          (byte)((byte)local_4 ^ (byte)(uVar1 >> 2)) & 0xc0;
  uVar4 = uVar4 ^ (uVar4 ^ uVar1 >> 5) & 0x20;
  local_4._0_1_ = (byte)uVar4;
  uVar4 = uVar4 ^ (byte)((byte)local_4 ^ (byte)((uVar1 >> 0xb) << 4)) & 0x10;
  local_4._0_1_ = (byte)uVar4;
  bVar2 = (byte)(uVar1 >> 8);
  uVar4 = uVar4 ^ (byte)((byte)local_4 ^ bVar2 >> 2) & 0xc;
  local_4._0_1_ = (byte)uVar4;
  uVar4 = uVar4 ^ (byte)((byte)local_4 ^ bVar2 >> 5) & 2;
  local_4._0_1_ = (byte)uVar4;
  *param_1 = uVar4 ^ (byte)((byte)local_4 ^ bVar2 >> 7) & 1;
  return;
}



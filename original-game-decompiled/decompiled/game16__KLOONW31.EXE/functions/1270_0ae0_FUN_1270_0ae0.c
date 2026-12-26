
/* ==== FUN_1270_0ae0 @ 1270:0ae0 ==== 
 * signature: undefined __cdecl16far FUN_1270_0ae0(void)
 * body: 1270:0ae0-1270:0bc3
 */

void __cdecl16far FUN_1270_0ae0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  FUN_1248_0d9c((byte *)0x0,0,4);
  uVar1 = DAT_1628_0f3c;
  DAT_1628_0f3c = 0;
  uVar2 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  if (*(int *)((int)DAT_1628_2b18 + 6) < 0) {
    if (DAT_1628_03a6 != (long *)0x0) {
      FUN_1308_05f0((long *)DAT_1628_03a6,(int)((ulong)DAT_1628_03a6 >> 0x10),
                    (int *)((int)DAT_1628_2b18 + 0x20),uVar2);
      FUN_10f0_0a02((long *)DAT_1628_03a6,(int)((ulong)DAT_1628_03a6 >> 0x10));
    }
    if (DAT_1628_03ae != (long *)0x0) {
      FUN_1308_05f0((long *)DAT_1628_03ae,(int)((ulong)DAT_1628_03ae >> 0x10),
                    (int *)((int)DAT_1628_2b18 + 0x3a),(int)((ulong)DAT_1628_2b18 >> 0x10));
      FUN_10f0_0e4a((long *)DAT_1628_03ae,(int)((ulong)DAT_1628_03ae >> 0x10));
    }
    if (DAT_1628_03aa != (long *)0x0) {
      FUN_1308_05f0((long *)DAT_1628_03aa,(int)((ulong)DAT_1628_03aa >> 0x10),
                    (int *)((int)DAT_1628_2b18 + 0x3e),(int)((ulong)DAT_1628_2b18 >> 0x10));
      FUN_10f0_07ca((long *)DAT_1628_03aa,(int)((ulong)DAT_1628_03aa >> 0x10));
    }
  }
  FUN_1060_0864(*(int *)0xfa2c,DAT_1628_0f82);
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if (DAT_1628_26e0 == 0) {
    *(undefined2 *)((int)DAT_1628_0f7e + 0x44) = 0;
  }
  else {
    *(undefined2 *)((int)DAT_1628_0f7e + 0x44) = *(undefined2 *)0xfa2c;
  }
  *(undefined4 *)((int)DAT_1628_2b18 + 0x30) = DAT_1628_26ee;
  FUN_1278_038a(DAT_1628_26ec,DAT_1628_26ea);
  DAT_1628_0f3c = uVar1;
  return;
}



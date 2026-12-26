
/* ==== FUN_1280_0000 @ 1280:0000 ==== 
 * signature: uint * __stdcall16far FUN_1280_0000(undefined4 param_1, byte * param_2, byte * param_3, int param_4)
 * body: 1280:0000-1280:003c;1280:003e-1280:01c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __stdcall16far FUN_1280_0000(undefined4 param_1,byte *param_2,byte *param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *local_e;
  
                    /* Segment:    81
                       Offset:     00128e00
                       Length:     0684
                       Min Alloc:  0684
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_2 == (byte *)0x0) {
    param_2 = (byte *)CONCAT22(param_4,param_3);
  }
  if (param_4 == 0 && param_3 == (byte *)0x0) {
    if (_DAT_1620_46f2 != (uint *)0x0) {
      return _DAT_1620_46f2;
    }
    puVar4 = FUN_15d0_959c((byte *)((long)&DAT_1628_0024 + 1));
    puVar5 = FUN_15d0_959c((byte *)((long)&DAT_1628_0026 + 1));
    local_e = (int *)*(undefined4 *)0x46fe;
  }
  else {
    puVar4 = FUN_15d0_959c(param_2);
    puVar5 = FUN_15d0_959c((byte *)CONCAT22(param_4,param_3));
    local_e = FUN_1178_0e00(3,0x9c);
    if (local_e == (int *)0x0) {
      return (uint *)0x0;
    }
  }
  puVar6 = FUN_1068_05e8(3,0x4c);
  if ((int)((ulong)puVar6 >> 0x10) == 0 && (uint *)puVar6 == (uint *)0x0) {
    if (param_4 != 0 || param_3 != (byte *)0x0) {
      FUN_1170_0052(local_e);
    }
    return (uint *)0x0;
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)puVar6 >> 0x10);
  iVar2 = (int)*(undefined4 *)puVar6;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0x10) = local_e;
  *(undefined4 *)(iVar2 + 0x14) = param_1;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined1 *)(iVar2 + 0x49) = 0;
  *(undefined4 *)(iVar2 + 0x20) = puVar4;
  *(undefined4 *)(iVar2 + 0x24) = puVar5;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined2 *)(iVar2 + 0x44) = 0xffff;
  *(undefined1 *)(iVar2 + 0x47) = 0;
  *(undefined1 *)(iVar2 + 0x48) = 0;
  *(undefined1 *)(iVar2 + 0x46) = 1;
  *(undefined1 *)(iVar2 + 0x4a) = 0;
  *(undefined1 *)(iVar2 + 0x4b) = 0;
  FUN_1010_0bd8(0,0,0,0,(undefined2 *)(iVar2 + 0x2c),uVar3);
  FUN_1010_0bd8(0,0,0,0,(undefined2 *)(iVar2 + 0x34),uVar3);
  FUN_1010_0bd8(0,0,0,0,(undefined2 *)(iVar2 + 0x3c),uVar3);
  uVar1 = DAT_1628_1bd2;
  if (param_4 == 0 && param_3 == (byte *)0x0) {
    *(undefined4 *)0x46f2 = puVar6;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)0x46fe;
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x34) = DAT_1620_46f6;
    *(undefined4 *)(iVar2 + 0x38) = DAT_1620_46fa;
  }
  return puVar6;
}



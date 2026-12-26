
/* ==== FUN_15a8_46dc @ 15a8:46dc ==== 
 * signature: undefined __stdcall16far FUN_15a8_46dc(undefined2 param_1, undefined * param_2, undefined4 param_3, undefined4 param_4, undefined1 * param_5)
 * body: 15a8:46dc-15a8:4825;15a8:4850-15a8:4858
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_15a8_46dc(undefined2 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
             undefined1 *param_5)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined1 local_10;
  
  uVar14 = (undefined2)((ulong)_DAT_1628_2aec >> 0x10);
  iVar1 = (int)_DAT_1628_2aec;
  uVar13 = (undefined2)((ulong)param_3 >> 0x10);
  iVar11 = (int)param_3;
  iVar10 = DAT_1628_2c22;
  puVar2 = param_5;
  do {
    uVar12 = (uint)((ulong)puVar2 >> 0x10);
    uVar7 = FUN_15a8_4826();
    uVar8 = FUN_15a8_4826();
    uVar9 = FUN_15a8_4826();
    if (param_2 == (undefined *)0x0) {
LAB_15a8_4782:
      bVar4 = (byte)uVar7 + 4;
      if (0xfb < (byte)uVar7) {
        bVar4 = 0xff;
      }
      bVar5 = (byte)uVar8 + 4;
      if (0xfb < (byte)uVar8) {
        bVar5 = 0xff;
      }
      uVar7 = CONCAT11(bVar5 >> 3,(byte)uVar9 + 4);
      if (0xfb < (byte)uVar9) {
        uVar7 = (uint)CONCAT31((uint3)(bVar5 >> 3),0xff);
      }
      uVar6 = *(undefined1 *)
               (CONCAT11((byte)(uVar7 >> 0xb) | bVar4 >> 1 & 0x7c,(char)(uVar7 >> 3)) + iVar1);
    }
    else {
      cVar3 = (*(code *)(undefined *)param_2)();
      uVar6 = local_10;
      if (cVar3 == '\0') goto LAB_15a8_4782;
    }
    uVar7 = FUN_15a8_4836();
    *(uint *)(iVar11 + 4) = uVar7;
    uVar7 = FUN_15a8_4836();
    *(uint *)(iVar11 + 6) = uVar7;
    uVar7 = FUN_15a8_4836();
    *(uint *)(iVar11 + 8) = uVar7;
    *puVar2 = uVar6;
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      return;
    }
    uVar7 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined1 *)0xfffe < (undefined1 *)puVar2);
    puVar2 = (undefined1 *)CONCAT22(uVar7 * 8 | uVar7 >> 0xd,(undefined1 *)puVar2 + 1);
    iVar11 = iVar11 + 0xc;
  } while( true );
}



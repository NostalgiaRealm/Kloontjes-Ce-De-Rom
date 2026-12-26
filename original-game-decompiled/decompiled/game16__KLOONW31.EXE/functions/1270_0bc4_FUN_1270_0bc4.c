
/* ==== FUN_1270_0bc4 @ 1270:0bc4 ==== 
 * signature: undefined __cdecl16far FUN_1270_0bc4(void)
 * body: 1270:0bc4-1270:0c06;1270:0c08-1270:0cb2;1270:0cb4-1270:0d7f
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_1270_0bc4(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar5 = DAT_1628_0f3c;
  DAT_1628_0f3c = 0;
  iVar6 = FUN_1060_0864(DAT_1628_2c16,DAT_1628_0f82);
  *(int *)0xfa2c = iVar6;
  if (iVar6 != 0) {
    uVar7 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    if (*(int *)((int)DAT_1628_0f7e + 0x44) == iVar6) {
      DAT_1628_26e0 = 1;
      *(undefined2 *)((int)DAT_1628_0f7e + 0x44) = 0;
      goto LAB_1270_0c0e;
    }
  }
  DAT_1628_26e0 = 0;
LAB_1270_0c0e:
  SETRECT(0x1060,0,0,0,0,0xfa4e);
  uVar7 = DAT_1628_1e0e;
  piVar4 = (int *)*(undefined4 *)((int)DAT_1628_2b18 + 0x1c);
  iVar6 = *piVar4;
  iVar3 = ((int *)piVar4)[1];
  *(undefined4 *)0xfa56 = *(undefined4 *)(iVar6 + 2);
  *(undefined4 *)0xfa5a = *(undefined4 *)(iVar6 + 6);
  *(undefined4 *)0xfa5e = 0;
  *(undefined4 *)0xfa62 = 0;
  uVar7 = DAT_1628_1e0e;
  DAT_1628_03a6 = 0;
  DAT_1628_03ae = 0;
  DAT_1628_03aa = 0;
  uVar8 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar6 = (int)DAT_1628_2b18;
  if (*(int *)(iVar6 + 6) < 0) {
    *(undefined4 *)0xfa2e = *(undefined4 *)(iVar6 + 0x20);
    *(undefined4 *)0xfa32 = *(undefined4 *)(iVar6 + 0x3a);
    uVar7 = DAT_1628_1e0e;
    *(undefined4 *)0xfa36 = *(undefined4 *)(iVar6 + 0x3e);
    uVar8 = DAT_1628_2aa4._2_2_;
    puVar2 = (undefined4 *)DAT_1628_2aa4 + 1;
    *(undefined4 *)0xfa3a = *(undefined4 *)DAT_1628_2aa4;
    *(undefined4 *)0xfa3e = *puVar2;
  }
  else {
    *(undefined2 *)0xfa30 = 0;
    *(undefined2 *)0xfa2e = 0;
    *(undefined2 *)0xfa34 = 0;
    *(undefined2 *)0xfa32 = 0;
    *(undefined2 *)0xfa38 = 0;
    *(undefined2 *)0xfa36 = 0;
  }
  DAT_1628_26f2 = 0xffff;
  DAT_1628_26e6 = 0;
  DAT_1628_26e2._0_2_ = 0;
  DAT_1628_26e2._2_2_ = 0;
  uVar7 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar6 = (int)DAT_1628_2b18;
  DAT_1628_26ee = *(undefined4 *)(iVar6 + 0x30);
  *(undefined2 *)(iVar6 + 0x30) = 0;
  *(undefined2 *)(iVar6 + 0x32) = 0;
  *(undefined4 *)((int)DAT_1628_0f7e + 0x2e) = *(undefined4 *)((int)DAT_1628_2b18 + 0x30);
  uVar7 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar6 = (int)DAT_1628_0f7e;
  if (*(int *)(iVar6 + 10) != 0) {
    FUN_1360_058a((int *)CONCAT22(uVar7,(int *)(iVar6 + 0x2e)),
                  (int *)CONCAT22(uVar7,(int *)(iVar6 + 0x30)));
  }
  uVar7 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  DAT_1628_26ea = *(undefined2 *)((int)DAT_1628_2b18 + 0x12);
  DAT_1628_26ec = *(undefined2 *)((int)DAT_1628_2b18 + 0x10);
  pbVar1 = (byte *)((int)DAT_1628_0f7e + 0x40);
  *pbVar1 = *pbVar1 | 1;
  *(undefined2 *)((int)DAT_1628_0f7e + 0x10a) = 0;
  *(undefined4 *)((int)DAT_1628_0f7e + 0x10c) = DAT_1628_0f66;
  FUN_10b0_0e82(1,1);
  FUN_1040_0a6e(8);
  DAT_1628_0f3c = uVar5;
  FUN_1248_0d9c((byte *)0x0,0,0);
  return;
}




/* ==== FUN_1610_391a @ 1610:391a ==== 
 * signature: undefined __cdecl16far FUN_1610_391a(void)
 * body: 1610:391a-1610:3aa3
 */

void __cdecl16far FUN_1610_391a(void)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  undefined2 unaff_SS;
  uint *puVar7;
  long local_234 [70];
  byte local_11c [262];
  ulong local_16;
  long local_12;
  undefined2 local_c;
  int *local_a;
  long local_6;
  
  local_16 = 0;
  FUN_1008_1316();
  FUN_1260_009e(0x1080009,(byte *)CONCAT22(unaff_SS,local_11c));
  plVar6 = local_234;
  plVar5 = (long *)0x7978;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar2 = plVar6;
    plVar6 = plVar6 + 1;
    plVar1 = plVar5;
    plVar5 = plVar5 + 1;
    *plVar2 = *plVar1;
  }
  FUN_1180_0242((long *)CONCAT22(unaff_SS,local_234));
  FUN_1180_0324(local_11c,unaff_SS,(long *)CONCAT22(unaff_SS,local_234));
  FUN_11c0_0084(&local_12,unaff_SS,(long *)CONCAT22(unaff_SS,local_234));
  if (local_12 != 0) {
    iVar4 = FUN_11c0_0164(local_12);
    if (iVar4 != 0) {
      FUN_11c0_002e((int)local_12,(int)((ulong)local_12 >> 0x10));
      return;
    }
    FUN_1078_0578(&local_16,unaff_SS,local_12);
    puVar7 = FUN_1068_05e8(1,local_16);
    local_c = (undefined2)((ulong)puVar7 >> 0x10);
    if (puVar7 != (uint *)0x0) {
      FUN_1010_03d6((int *)0x0,0,puVar7);
      uVar3 = FUN_1078_04ea();
      if (uVar3 != 0) {
        FUN_1570_0000((byte *)s_rawFile_Read__fname__p_err__d_1620_ea2c);
      }
      FUN_11c0_002e((int)local_12,(int)((ulong)local_12 >> 0x10));
      FUN_1010_0404();
      local_6 = FUN_1510_0000();
      if (local_6 != 0) {
        local_a = (int *)FUN_1510_0368(0,5,(uint *)CONCAT22(local_c,(uint *)puVar7),local_6);
        if (local_a == (int *)0x0) {
          FUN_11a0_03b2(local_6);
          return;
        }
        iVar4 = FUN_1510_083e((undefined4 *)(int *)local_a,(uint)((ulong)local_a >> 0x10));
        if ((char)iVar4 == '\0') {
          FUN_1060_08a4(0,local_a);
        }
      }
    }
  }
  return;
}



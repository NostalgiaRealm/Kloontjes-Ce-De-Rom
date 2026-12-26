
/* ==== FUN_15d0_441a @ 15d0:441a ==== 
 * signature: ulong * __stdcall16far FUN_15d0_441a(int param_1)
 * body: 15d0:441a-15d0:454c
 */

ulong * __stdcall16far FUN_15d0_441a(int param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 unaff_SS;
  ulong *local_12;
  uint local_e;
  undefined2 local_c;
  undefined2 *local_a;
  uint local_8;
  uint local_4;
  
  local_12 = FUN_10b0_082c(param_1,0x6369636e);
  if ((int)((ulong)local_12 >> 0x10) != 0 || (ulong *)local_12 != (ulong *)0x0) {
    FUN_1088_0b5a((long *)&local_12,unaff_SS);
    if (local_12 != (ulong *)0x0) {
      puVar1 = *(undefined2 **)local_12;
      local_8 = *(uint *)((int)(ulong *)local_12 + 2);
      iVar6 = puVar1[5] - puVar1[3];
      iVar4 = iVar6 * (puVar1[0x1b] + puVar1[0x22]);
      local_a = (undefined2 *)((int)puVar1 + iVar4 + 0x52);
      local_e = (*(int *)((int)puVar1 + iVar4 + 0x58) + 2) * 8;
      local_c = 0;
      local_4 = local_8;
      FUN_1318_00ac((ulong)local_e,(undefined2 *)CONCAT22(local_8,puVar1 + 0x15),
                    (undefined2 *)CONCAT22(local_8,local_a));
      FUN_1318_00ac((long)(int)((puVar1[2] & 0x3fff) * iVar6),
                    (undefined2 *)CONCAT22(local_4,puVar1 + 0x27),
                    (undefined2 *)CONCAT22(local_8,(undefined2 *)(local_e + (int)local_a)));
      uVar5 = FUN_10c0_00f4(CONCAT22(-(uint)(local_a < puVar1),(int)local_a - (int)puVar1),
                            (ulong *)local_12,(int)((ulong)local_12 >> 0x10));
      if ((char)uVar5 != '\0') {
        uVar5 = (uint)*local_12;
        uVar2 = *(uint *)((int)(ulong *)local_12 + 2);
        *(int *)(uVar5 + 0x32) = uVar5 + 0x52;
        *(uint *)(uVar5 + 0x34) = uVar2;
        uVar3 = *(undefined2 *)(uVar5 + 0x34);
        *(int *)(uVar5 + 0x40) = *(int *)(uVar5 + 0x36) * iVar6 + *(int *)(uVar5 + 0x32);
        *(undefined2 *)(uVar5 + 0x42) = uVar3;
      }
    }
  }
  return local_12;
}



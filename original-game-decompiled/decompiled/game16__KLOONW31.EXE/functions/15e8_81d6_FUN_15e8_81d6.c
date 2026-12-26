
/* ==== FUN_15e8_81d6 @ 15e8:81d6 ==== 
 * signature: int __stdcall16far FUN_15e8_81d6(undefined4 * param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4, int param_5, undefined4 param_6)
 * body: 15e8:81d6-15e8:83b6;15e8:83b8-15e8:83f0;15e8:83f2-15e8:8464;15e8:8466-15e8:850d
 */

int __stdcall16far
FUN_15e8_81d6(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
             int param_5,undefined4 param_6)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 *local_9c;
  undefined4 local_98 [34];
  long local_e;
  long *local_a;
  undefined2 local_4;
  
  *param_1 = 0;
  puVar7 = (undefined4 *)0xbc28;
  local_9c = (undefined4 *)0xbc28;
  puVar11 = local_98;
  for (iVar9 = 0x22; iVar9 != 0; iVar9 = iVar9 + -1) {
    puVar3 = puVar11;
    puVar11 = puVar11 + 1;
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar3 = *puVar2;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar7;
  FUN_1120_0bea(0x8a,&DAT_1620_bc28);
  local_a0 = (undefined4 *)CONCAT22(DAT_1628_1d60,(undefined4 *)0xbc2a);
  *(undefined4 *)0xbc2a = param_6;
  cVar6 = FUN_15e8_64b4();
  uVar12 = DAT_1628_1d60;
  if (cVar6 == '\0') {
    FUN_15e8_97c4(1);
  }
  else {
    *(char *)0xbcaf =
         '\x01' - ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0xbcee + 0x26) & 0x20) == 0);
    local_a4 = (undefined4 *)CONCAT22(uVar12,(undefined4 *)0xbc30);
    piVar4 = (int *)*(undefined4 *)0xbc30;
    iVar9 = *piVar4;
    local_4 = ((int *)piVar4)[1];
    *(undefined2 *)(iVar9 + 0x30) = 0xffff;
    *(undefined2 *)(iVar9 + 0x2a) = param_3;
    *(undefined4 *)(iVar9 + 0x2c) = param_2;
    *(undefined4 *)(iVar9 + 0x26) = param_4;
    *(undefined2 *)(iVar9 + 0x16) = 0xffff;
    *(undefined2 *)(iVar9 + 0x18) = 0xffff;
    if ((*(byte *)(iVar9 + 0x26) & 1) != 0) {
      *(undefined4 *)(iVar9 + 0x1a) = *(undefined4 *)((int)param_6 + 4);
    }
    FUN_11d0_00e2((undefined4 *)*local_a4,(long *)(long *)*(undefined4 *)0xbcee,
                  (int)((ulong)*(undefined4 *)0xbcee >> 0x10));
    if ((*(byte *)((int)*(undefined4 *)*local_a4 + 0x26) & 0x10) != 0) {
      FUN_15e8_8186();
    }
    puVar2 = (undefined4 *)*local_a4;
    uVar5 = *puVar2;
    *(char *)0xbcb1 = '\x01' - ((*(byte *)((int)uVar5 + 0x27) & 8) == 0);
    uVar5 = *puVar2;
    cVar6 = '\x01' - ((*(byte *)((int)uVar5 + 0x27) & 4) == 0);
    local_4 = CONCAT11(cVar6,(undefined1)local_4);
    if (param_5 == -1) {
      FUN_15e8_7d42('\x01','\0');
    }
    else {
      FUN_15e8_803e((int)cVar6,param_5);
      if (local_4._1_1_ != '\0') {
        FUN_15e8_7d42('\x01','\0');
        pbVar1 = (byte *)((int)*(undefined4 *)*local_a4 + 0x26);
        *pbVar1 = *pbVar1 & 0xfd;
      }
LAB_15e8_836a:
      do {
        if (DAT_1620_bc28 != 0) break;
        FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_e));
        if (local_e != 0) {
          if ((local_e == 8) && (0x2a < (long)local_a)) {
            cVar6 = FUN_15e8_801a((int)(long *)local_a,param_5);
            if (cVar6 != '\0') {
              FUN_15e8_7d42('\x01','\x01');
              goto LAB_15e8_836a;
            }
            if ((param_5 == 0x3b) &&
               (((local_a == (long *)0x3f || (local_a == (long *)0x8d)) || (local_a == (long *)0x40)
                ))) {
              FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_e));
              break;
            }
            if ((param_5 != 0x3b) && (local_a == (long *)0x40)) {
              FUN_15e8_7f3e();
              goto LAB_15e8_836a;
            }
            if (local_a != (long *)0x43) {
              if (local_a == (long *)0xdf) {
                uVar12 = (undefined2)((ulong)*(undefined4 *)*local_a4 >> 0x10);
                iVar9 = (int)*(undefined4 *)*local_a4;
                uVar8 = FUN_15e8_6040('\0',*(uint *)(iVar9 + 0x42),
                                      (int *)(int *)*(undefined4 *)0xbc48,
                                      (int)((ulong)*(undefined4 *)0xbc48 >> 0x10));
                *(uint *)(iVar9 + 0x42) = uVar8;
              }
              else {
                if (local_a != (long *)0x1c6) goto LAB_15e8_8466;
                uVar12 = (undefined2)((ulong)*(undefined4 *)*local_a4 >> 0x10);
                iVar9 = (int)*(undefined4 *)*local_a4;
                uVar8 = FUN_15e8_6040('\0',*(uint *)(iVar9 + 0x3c),
                                      (int *)(int *)*(undefined4 *)0xbc44,
                                      (int)((ulong)*(undefined4 *)0xbc44 >> 0x10));
                *(uint *)(iVar9 + 0x3c) = uVar8;
              }
            }
          }
          else {
LAB_15e8_8466:
            FUN_1058_078a(local_e,local_a);
            if (*(char *)0xbcaf == '\0') {
              FUN_15e8_97c4(4);
            }
          }
        }
        FUN_11d0_002c(*local_a0);
        cVar6 = FUN_11d0_0012(*local_a0);
      } while (cVar6 == '\0');
    }
    if ((DAT_1620_bc28 == 0) && (FUN_15e8_6bbc(), DAT_1620_bc28 == 0)) {
      *param_1 = *local_a4;
      *local_a4 = 0;
    }
  }
  FUN_15e8_616a();
  iVar9 = DAT_1620_bc28;
  local_4 = DAT_1620_bc28;
  puVar11 = local_98;
  for (iVar10 = 0x22; iVar10 != 0; iVar10 = iVar10 + -1) {
    puVar3 = local_9c;
    local_9c = local_9c + 1;
    puVar2 = puVar11;
    puVar11 = puVar11 + 1;
    *puVar3 = *puVar2;
  }
  *(undefined2 *)local_9c = *(undefined2 *)puVar11;
  return iVar9;
}



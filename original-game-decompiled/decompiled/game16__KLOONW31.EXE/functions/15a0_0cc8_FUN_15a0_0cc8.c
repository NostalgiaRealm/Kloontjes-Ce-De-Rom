
/* ==== FUN_15a0_0cc8 @ 15a0:0cc8 ==== 
 * signature: undefined2 __stdcall16near FUN_15a0_0cc8(undefined4 * param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 15a0:0cc8-15a0:0cf8;15a0:0cfa-15a0:0d76;15a0:0d78-15a0:0d88;15a0:0d8a-15a0:0e56;15a0:0e58-15a0:0e9c;15a0:0e9e-15a0:0ef0;15a0:0ef2-15a0:0f26;15a0:0f28-15a0:0f4c;15a0:0f4e-15a0:0f6a;15a0:0f6c-15a0:1036;15a0:1038-15a0:1042;15a0:1044-15a0:104e;15a0:1050-15a0:1154;15a0:1156-15a0:1192
 */

undefined2 FUN_15a0_0cc8(undefined4 *param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 local_c;
  
  puVar6 = (undefined4 *)param_1;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_4 == (int *)0x0) && (param_2 == 0)) {
    *(undefined2 *)((int)param_3 + 8) = 0;
    if (*(int *)((int)param_3 + 10) == 0x10) {
      *(undefined2 *)((int)param_3 + 0xc) = 0x456;
    }
    else {
      *(undefined2 *)((int)param_3 + 0xc) = 0x444;
    }
    *(undefined2 *)((int)param_3 + 0x10) = 0x468;
    *(undefined4 *)((int)param_3 + 0x38) = 0;
    *(undefined2 *)((int)param_3 + 0x3c) = 0;
    *(undefined2 *)(puVar6 + 1) = 0;
    *(undefined2 *)((int)puVar6 + 6) = 0;
    *(undefined2 *)param_1 = 0;
    *(undefined2 *)((int)puVar6 + 2) = 0;
    *(undefined2 *)((int)param_3 + 0x46) = 0;
    *(undefined2 *)((int)param_3 + 0x44) = 0;
    return 1;
  }
  uVar11 = FUN_12f0_0000((undefined4 *)param_4);
  piVar2 = *(int **)param_4;
  if (((int)uVar11 == *piVar2) && ((int)((ulong)uVar11 >> 0x10) == ((int *)piVar2)[1])) {
    if (param_2 == 0) {
      *(undefined2 *)((int)param_3 + 0x62) = 0;
    }
    else {
      *(undefined2 *)((int)param_3 + 100) = 0;
    }
  }
  else {
    FUN_15e0_e7e8();
    if (param_2 == 0) {
      *(undefined2 *)((int)param_3 + 0x62) = 1;
    }
    else {
      *(undefined2 *)((int)param_3 + 100) = 1;
    }
  }
  iVar9 = (int)((ulong)param_4 >> 0x10);
  iVar7 = *param_4;
  iVar8 = ((int *)param_4)[1];
  *param_1 = *(undefined4 *)(iVar7 + 6);
  puVar6[1] = *(undefined4 *)(iVar7 + 10);
  if (param_2 == 0) {
    *(undefined2 *)((int)param_3 + 8) = *(undefined2 *)((int)*(undefined4 *)param_4 + 0x20);
    *(uint *)((int)param_3 + 0x1a) = *(uint *)((int)*(undefined4 *)param_4 + 4) & 0x3fff;
    uVar11 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_4 + 0x2a);
    *(undefined4 *)((int)param_3 + 0x28) = CONCAT22((int)((ulong)uVar11 >> 0x10),(int)uVar11 + 8);
    uVar11 = FUN_12f0_0000((undefined4 *)param_4);
    *(undefined2 *)((int)param_3 + 0x38) = (int)uVar11;
    *(undefined2 *)((int)param_3 + 0x3a) = (int)((ulong)uVar11 >> 0x10);
    *(undefined2 *)((int)param_3 + 0x3c) = 0;
    if (*(int *)((int)param_3 + 0x3a) == *(int *)((int)param_3 + 0x3a)) {
      *(undefined4 *)((int)param_3 + 0x44) = 0;
    }
    else {
      if (*(int *)((int)param_3 + 0x1a) < 0) {
        iVar7 = -*(int *)((int)param_3 + 0x1a);
      }
      else {
        iVar7 = *(int *)((int)param_3 + 0x1a);
      }
      puVar12 = FUN_1068_05e8(3,(long)iVar7);
      iVar7 = (int)((ulong)puVar12 >> 0x10);
      *(undefined2 *)((int)param_3 + 0x48) = (uint *)puVar12;
      *(int *)((int)param_3 + 0x4a) = iVar7;
      if (iVar7 == 0 && *(int *)((int)param_3 + 0x48) == 0) {
        *(undefined4 *)((int)param_3 + 0x44) = 0;
        return 0;
      }
      uVar11 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)param_3 + 0x48));
      *(undefined2 *)((int)param_3 + 0x44) = (int)uVar11;
      *(undefined2 *)((int)param_3 + 0x46) = (int)((ulong)uVar11 >> 0x10);
    }
    if (*(int *)((int)param_3 + 8) != 8) {
      return 0;
    }
    if (*(int *)((int)param_3 + 10) == 0x10) {
      *(undefined2 *)((int)param_3 + 0xc) = 0x166;
    }
    else {
      *(undefined2 *)((int)param_3 + 0xc) = 0x10e;
    }
    *(undefined2 *)((int)param_3 + 0x10) = 0x1be;
    return 1;
  }
  *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)((int)*(undefined4 *)param_4 + 0x20);
  uVar11 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_4 + 0x2a);
  *(undefined4 *)((int)param_3 + 0x2c) = CONCAT22((int)((ulong)uVar11 >> 0x10),(int)uVar11 + 8);
  *(undefined4 *)((int)param_3 + 0x30) = 0;
  uVar11 = FUN_10c8_05e8((undefined2 *)CONCAT22(param_3._2_2_,(undefined2 *)((int)param_3 + 0x4c)),
                         (undefined4 *)(int *)param_4,iVar9);
  iVar8 = (int)((ulong)uVar11 >> 0x10);
  iVar7 = (int)uVar11;
  if (iVar8 == 0 && iVar7 == 0) {
    *(undefined2 *)((int)param_3 + 0x50) = 0;
  }
  else {
    *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)(iVar7 + 0xe);
    iVar9 = *(int *)(iVar7 + 8);
    uVar5 = FUN_15a0_0c66(*(uint *)(iVar7 + 0xe),*(uint *)(iVar7 + 4));
    *(uint *)((int)param_3 + 0x1c) = uVar5;
    if (0 < iVar9) {
      *(int *)((int)param_3 + 0x4c) =
           *(int *)((int)param_3 + 0x4c) + *(int *)((int)param_3 + 0x1c) * (iVar9 + -1);
      *(undefined2 *)((int)param_3 + 0x4e) = *(undefined2 *)((int)param_3 + 0x4e);
      *(int *)((int)param_3 + 0x1c) = -*(int *)((int)param_3 + 0x1c);
    }
  }
  *(undefined2 *)((int)param_3 + 0x18) = 0;
  if (*(int *)((int)param_3 + 0x4e) == *(int *)((int)param_3 + 0x4e)) {
    *(undefined4 *)((int)param_3 + 0x58) = 0;
    iVar7 = 0;
  }
  else {
    if (*(int *)((int)param_3 + 0x1c) < 0) {
      iVar7 = -*(int *)((int)param_3 + 0x1c);
    }
    else {
      iVar7 = *(int *)((int)param_3 + 0x1c);
    }
    puVar12 = FUN_1068_05e8(3,(long)iVar7);
    iVar7 = (int)((ulong)puVar12 >> 0x10);
    *(undefined2 *)((int)param_3 + 0x5c) = (uint *)puVar12;
    *(int *)((int)param_3 + 0x5e) = iVar7;
    if (iVar7 == 0 && *(int *)((int)param_3 + 0x5c) == 0) {
      *(undefined4 *)((int)param_3 + 0x58) = 0;
      return 0;
    }
    uVar11 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)param_3 + 0x5c));
    iVar7 = (int)((ulong)uVar11 >> 0x10);
    *(undefined2 *)((int)param_3 + 0x58) = (int)uVar11;
    *(int *)((int)param_3 + 0x5a) = iVar7;
  }
  *(undefined2 *)((int)param_3 + 0x60) = 0;
  bVar3 = false;
  uVar5 = *(uint *)((int)param_3 + 10);
  if (uVar5 == 0x20) {
    *(undefined2 *)((int)param_3 + 0xe) = 0;
    *(undefined2 *)((int)param_3 + 0x16) = 0x16;
    *(undefined2 *)((int)param_3 + 0x12) = 0x3a;
    goto LAB_15a0_0fd2;
  }
  if (0x20 < uVar5) {
    return 0;
  }
  cVar4 = (char)uVar5;
  if (cVar4 == '\b') {
    *(undefined2 *)((int)param_3 + 0xe) = 0x1cc;
    *(undefined2 *)((int)param_3 + 0x16) = 0x22e;
    *(undefined2 *)((int)param_3 + 0x12) = 0x25e;
  }
  else {
    if ('\b' < cVar4) {
      if (cVar4 == '\x10') {
        *(undefined2 *)((int)param_3 + 0xe) = 200;
        *(undefined2 *)((int)param_3 + 0x16) = 0xdc;
        *(undefined2 *)((int)param_3 + 0x12) = 0xfe;
      }
      else {
        if (cVar4 != '\x18') {
          return 0;
        }
        *(undefined2 *)((int)param_3 + 0xe) = 0x4a;
        *(undefined2 *)((int)param_3 + 0x16) = 0x76;
        *(undefined2 *)((int)param_3 + 0x12) = 0xb8;
      }
      goto LAB_15a0_0fd2;
    }
    if (cVar4 == '\x01') {
      *(undefined2 *)((int)param_3 + 0xe) = 0x386;
      *(undefined2 *)((int)param_3 + 0x16) = 0x3b0;
      *(undefined2 *)((int)param_3 + 0x12) = 0x424;
      bVar3 = false;
      goto LAB_15a0_0fd2;
    }
    if (cVar4 != '\x04') {
      return 0;
    }
    *(undefined2 *)((int)param_3 + 0xe) = 0x26c;
    *(undefined2 *)((int)param_3 + 0x16) = 0x2e4;
    *(undefined2 *)((int)param_3 + 0x12) = 0x366;
  }
  bVar3 = true;
LAB_15a0_0fd2:
  if ((bVar3) && (puVar6 = (undefined4 *)FUN_1018_03bc(), iVar7 != 0 || puVar6 != (undefined4 *)0x0)
     ) {
    uVar10 = (undefined2)((ulong)*puVar6 >> 0x10);
    iVar8 = (int)*puVar6;
    puVar1 = (undefined4 *)*(int *)(iVar8 + 6);
    iVar8 = *(int *)(iVar8 + 8);
    if (iVar8 != 0 || puVar1 != (undefined4 *)0x0) {
      local_c = (undefined4 *)CONCAT22(iVar8,puVar1);
      FUN_10a0_1a34();
      iVar8 = *(int *)((int)*local_c + 4);
      if (iVar8 == 0) {
        iVar8 = *(int *)((int)*puVar6 + 10);
      }
      if (iVar8 == 3) {
        *(undefined2 *)((int)param_3 + 0x18) = 0x6e4;
      }
      else if (iVar8 == 4) {
        *(undefined2 *)((int)param_3 + 0x18) = 0x71e;
      }
      else {
        if (iVar8 != 5) {
          return 0;
        }
        *(undefined2 *)((int)param_3 + 0x18) = 0x764;
      }
      *(undefined4 *)((int)param_3 + 0x30) =
           CONCAT22((int)((ulong)*local_c >> 0x10),(int)*local_c + 6);
    }
  }
  return 1;
}



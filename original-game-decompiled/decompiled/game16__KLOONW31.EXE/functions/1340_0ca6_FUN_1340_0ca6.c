
/* ==== FUN_1340_0ca6 @ 1340:0ca6 ==== 
 * signature: int __stdcall16far FUN_1340_0ca6(int param_1, int param_2, byte param_3, long param_4)
 * body: 1340:0ca6-1340:0cf0;1340:0cf2-1340:0e1a;1340:0e1c-1340:0e2a;1340:0e2c-1340:0e74;1340:0e76-1340:0eb0;1340:0eb2-1340:0ec8;1340:0eca-1340:0fb6
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int __stdcall16far FUN_1340_0ca6(int param_1,int param_2,byte param_3,long param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  char *pcVar14;
  char *pcVar15;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined2 local_10 [2];
  uint local_c;
  uint local_a;
  int local_8;
  int local_4;
  
  local_8 = DAT_1628_0d36;
  iVar6 = (int)param_4;
  uVar12 = (undefined2)((ulong)param_4 >> 0x10);
  if (param_4 == 0) {
    FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_10),(undefined2 *)&DAT_1628_0dbe,
                  *DAT_1628_0f90);
    puVar7 = (undefined4 *)0x0;
    local_4 = 0;
    uVar10 = *(uint *)((int)(undefined4 *)DAT_1628_0dbe + 0xe);
    local_a = 1;
  }
  else {
    FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_10),(undefined2 *)&DAT_1628_0dbe,param_4);
    puVar7 = (undefined4 *)*(undefined2 *)(iVar6 + 0x2a);
    local_4 = *(int *)(iVar6 + 0x2c);
    uVar10 = *(uint *)(iVar6 + 0x20);
    local_a = (uint)((*(byte *)(iVar6 + 0x33) & 2) != 0);
  }
  pcVar14 = (char *)s_iTime_1628_100d + 3;
  if (((DAT_1628_0d9c == 0) || (DAT_1628_2c0c != 0)) ||
     ((DAT_1628_2c38 != 4 && (DAT_1628_2c38 != 8)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((bVar3) &&
     ((8 < uVar10 ||
      (((local_4 != 0 || puVar7 != (undefined4 *)0x0 && (*(int *)((int)*puVar7 + 6) == 0xff)) &&
       (*(int *)((int)*puVar7 + 10) == 0)))))) {
    param_1 = 0x100;
    local_a = 1;
  }
  local_c = 0;
  if ((local_a == 0) && (local_4 != 0 || puVar7 != (undefined4 *)0x0)) {
    DAT_1628_0dc2 = 0;
    if (uVar10 < 9) {
      if ((param_4 != 0) && ((param_3 & 1) == 0)) {
        pcVar14 = (char *)&DAT_1628_1140;
        FUN_1140_0484(0,iVar6,uVar12);
      }
      if (uVar10 == 1) {
        uVar13 = (undefined2)((ulong)DAT_1628_0dbe >> 0x10);
        puVar7 = (undefined4 *)DAT_1628_0dbe;
        if (((*(int *)((int)puVar7 + 0x2a) == 0 && *(int *)(puVar7 + 10) == 0) &&
            (puVar7[0xb] == 0xffffff)) ||
           ((*(int *)((int)puVar7 + 0x2a) == 0 && *(int *)(puVar7 + 10) == 0 &&
            (puVar7[0xb] == 0xffffff)))) {
          local_c = (uint)(DAT_1628_0de0 != 0);
        }
        if ((DAT_1628_2c0c != 0) && (DAT_1628_0d3c == 0)) {
          param_3 = param_3 & 0xfb;
          local_8 = 1;
        }
      }
    }
    else {
      param_1 = 0;
    }
  }
  else {
    DAT_1628_0dc2 = 1;
    puVar7 = DAT_1628_0dd2;
    uVar13 = DAT_1628_0dd4;
    if ((!bVar3) && (puVar7 = DAT_1628_0dc6, uVar13 = DAT_1628_0dc8, param_2 != 0)) {
      puVar7 = DAT_1628_0dcc;
      uVar13 = DAT_1628_0dce;
    }
    uVar4 = DAT_1628_0dbe._2_2_;
    puVar8 = (undefined4 *)DAT_1628_0dbe;
    puVar11 = puVar7;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar11;
      puVar11 = puVar11 + 1;
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar2 = *puVar1;
    }
                    /* WARNING: Ignoring partial resolution of indirect */
    DAT_1628_0dbe._0_2_ = puVar7;
                    /* WARNING: Ignoring partial resolution of indirect */
    DAT_1628_0dbe._2_2_ = uVar13;
  }
  iVar5 = local_8;
  ((undefined4 *)DAT_1628_0dbe)[8] = (long)param_1;
  if (((param_3 & 4) == 0) && (local_8 == 0)) {
    iVar9 = 0;
  }
  else {
    if ((DAT_1628_2c0c != 0) && (local_8 != 0)) {
      pcVar14 = (char *)s_iTime_1628_100d + 3;
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_14));
    }
    pcVar15 = pcVar14;
    if (local_c != 0) {
      pcVar15 = (char *)0x1778;
      SELECTPALETTE(pcVar14,1,DAT_1628_0dea);
    }
    local_4 = DAT_1628_0f82;
    if (DAT_1628_0f82 == DAT_1628_0f70) {
      local_4 = DAT_1628_0f94;
    }
    if ((param_3 & 2) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = 4;
    }
    iVar9 = CREATEDIBITMAP(pcVar15,DAT_1628_0dc2,DAT_1628_0dbe,DAT_1628_0dba,uVar13,0,DAT_1628_0dbe)
    ;
    if (((DAT_1628_2c0c != 0) && (iVar5 != 0)) && (iVar9 != 0)) {
      *(undefined2 *)((int)(undefined4 *)DAT_1628_0dbe + 0xe) = 8;
      ((undefined4 *)DAT_1628_0dbe)[8] = 0x100;
      uVar13 = (undefined2)((ulong)DAT_1628_0dbe >> 0x10);
      puVar7 = (undefined4 *)DAT_1628_0dbe;
      puVar7[5] = (puVar7[1] + 3 & 0xfffffffc) * puVar7[2];
      DAT_1628_0dc2 = 0;
      uVar13 = (undefined2)((ulong)DAT_1628_0dbe >> 0x10);
      GETDIBITS(0x1778,0,(undefined4 *)DAT_1628_0dbe,uVar13,DAT_1628_0dba,
                *(undefined2 *)((undefined4 *)DAT_1628_0dbe + 2),0,iVar9);
      if ((param_3 & 4) == 0) {
        DELETEOBJECT();
        iVar9 = 0;
      }
    }
    if (local_c != 0) {
      SELECTPALETTE(0x1778,1,DAT_1628_0de0);
    }
    if ((DAT_1628_2c0c != 0) && (iVar5 != 0)) {
      FUN_1608_6fbe((int)local_14,(uint *)((ulong)local_14 >> 0x10));
    }
  }
  if (((iVar9 != 0) && (param_4 != 0)) && (*DAT_1628_0f90 != param_4)) {
    *(int *)(iVar6 + 0x38) = iVar9;
    *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 0x40;
  }
  return iVar9;
}




/* ==== FUN_15c8_3780 @ 15c8:3780 ==== 
 * signature: undefined4 * __stdcall16far FUN_15c8_3780(int * param_1)
 * body: 15c8:3780-15c8:37ba;15c8:37bc-15c8:3896;15c8:3898-15c8:38a4;15c8:38a6-15c8:38b2;15c8:38b4-15c8:39dd
 */

undefined4 * __stdcall16far FUN_15c8_3780(int *param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 uVar12;
  undefined4 local_4e [6];
  undefined1 local_36 [28];
  undefined2 local_1a;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  uVar5 = ((int *)param_1)[4];
  if (uVar5 == 0x2b) {
    _local_6 = *(undefined4 **)param_1;
    local_e = *(undefined4 *)((int *)param_1)[5];
    local_a = ((undefined4 *)((int *)param_1)[5])[1];
    uVar12 = *(undefined4 *)param_1;
    iVar7 = FUN_14a8_00bc(*(undefined4 *)param_1);
    piVar6 = (int *)((int)_local_6 + 0x26);
    FUN_10a8_1586((int *)CONCAT22((int)((ulong)_local_6 >> 0x10),piVar6),&local_e,unaff_SS,iVar7,
                  (int)uVar12,(int)((ulong)uVar12 >> 0x10));
    uVar11 = FUN_10d8_0382(0,'\x01',*(undefined4 *)((int *)param_1 + 2));
    in_DX = (undefined2)(uVar11 >> 0x10);
    uVar9 = (undefined2)((ulong)_local_6 >> 0x10);
    *(int *)((int)_local_6 + 0x2e) = *(int *)((int)_local_6 + 0x2a) - *piVar6;
    ((int *)param_1 + 0xd)[0] = 1;
    ((int *)param_1 + 0xd)[1] = 0;
    puVar10 = *(undefined4 **)((int *)param_1 + 2);
    *(ulong *)0x3602 = (ulong)puVar10;
    goto LAB_15c8_39d8;
  }
  if (uVar5 < 0x2c) {
    cVar3 = (char)uVar5;
    if (cVar3 == '\x11') {
      cVar3 = *(char *)((int)*(undefined4 *)param_1 + 0xe);
      FUN_1058_00bc(param_1);
      *(char *)((int)*(undefined4 *)param_1 + 0xe) = cVar3;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x34) = 1;
      return (undefined4 *)CONCAT22(in_DX,(undefined4 *)(int)cVar3);
    }
    if (cVar3 < '\x12') {
      uVar2 = (undefined1)(uVar5 >> 8);
      puVar10 = (undefined4 *)(ulong)CONCAT11(uVar2,cVar3 + -1);
      if ((char)(cVar3 + -1) == '\0') {
        ((int *)param_1 + 0xd)[0] = 0x1e;
        ((int *)param_1 + 0xd)[1] = 0;
        goto LAB_15c8_39d8;
      }
      if (cVar3 == '\x02') {
        uVar9 = (undefined2)((ulong)*(undefined4 **)param_1 >> 0x10);
        puVar4 = (undefined4 *)*(undefined4 **)param_1;
        if (puVar4[4] != 0) {
          *(undefined2 *)(puVar4 + 7) = *(undefined2 *)((int)*(undefined4 *)puVar4[4] + 0x3a);
        }
        puVar8 = local_4e;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar1 = puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar4;
          puVar4 = puVar4 + 1;
          *puVar1 = *puVar10;
        }
        _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_4e);
        FUN_11d8_01d0((int)local_4e,unaff_SS);
        in_DX = extraout_DX;
        local_1a = FUN_1148_1a6c(local_1a);
        uVar5 = FUN_1410_03d0(0x1e,(undefined2 *)
                                   CONCAT13((char)((uint)unaff_SS >> 8),
                                            CONCAT12((char)unaff_SS,local_36)),
                              *(long **)((int *)param_1 + 5));
        puVar10 = (undefined4 *)(ulong)uVar5;
        *(uint *)0x4656 = uVar5;
        goto LAB_15c8_39d8;
      }
      puVar10 = (undefined4 *)(ulong)CONCAT11(uVar2,cVar3 + -0xe);
      if ((char)(cVar3 + -0xe) == '\0') {
        ((int *)param_1 + 0xd)[0] = 0x5454;
        ((int *)param_1 + 0xd)[1] = 0x4255;
        goto LAB_15c8_39d8;
      }
    }
    else {
      if (cVar3 == '\x13') {
        puVar10 = (undefined4 *)FUN_15c8_35ae((undefined4 *)(int *)param_1,param_1._2_2_);
        return puVar10;
      }
      if (cVar3 == '\x14') {
        puVar10 = (undefined4 *)FUN_15c8_3612((undefined4 *)(int *)param_1,param_1._2_2_);
        return puVar10;
      }
      if (cVar3 == '\x1a') {
        uVar12 = *(undefined4 *)param_1;
        iVar7 = FUN_14a8_00bc(*(undefined4 *)param_1);
        FUN_10b0_0b34((int *)CONCAT22(unaff_SS,&local_a),
                      (undefined4 *)((int)*(undefined4 *)param_1 + 0x26),
                      (int)((ulong)*(undefined4 *)param_1 >> 0x10),iVar7,(int)uVar12,
                      (int)((ulong)uVar12 >> 0x10));
        FUN_1018_00f6(-(int)local_a,-local_a._2_2_,(int *)CONCAT22(unaff_SS,&local_a));
        puVar4 = (undefined4 *)((int *)param_1)[0xb];
        iVar7 = ((int *)param_1)[0xc];
        *puVar4 = local_a;
        puVar4[1] = _local_6;
        ((int *)param_1 + 0xd)[0] = 0;
        ((int *)param_1 + 0xd)[1] = 0;
        return (undefined4 *)CONCAT22(iVar7,puVar4);
      }
      if (cVar3 == '%') {
        piVar6 = FUN_1050_1856(param_1);
        puVar10 = (undefined4 *)ZEXT24(piVar6);
        if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) ||
           (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82a)) {
          puVar10 = (undefined4 *)
                    FUN_15c8_36c0((uint *)*(uint **)((int *)param_1 + 5),
                                  (int)((ulong)*(uint **)((int *)param_1 + 5) >> 0x10),
                                  *(long *)((int *)param_1 + 2));
          ((int *)param_1)[0xd] = (int)(undefined4 *)puVar10;
          ((int *)param_1)[0xe] = (int)((ulong)puVar10 >> 0x10);
          return puVar10;
        }
        goto LAB_15c8_39d8;
      }
    }
  }
  puVar4 = FUN_1058_00bc(param_1);
  puVar10 = (undefined4 *)ZEXT24(puVar4);
LAB_15c8_39d8:
  return (undefined4 *)CONCAT22(in_DX,(undefined4 *)puVar10);
}



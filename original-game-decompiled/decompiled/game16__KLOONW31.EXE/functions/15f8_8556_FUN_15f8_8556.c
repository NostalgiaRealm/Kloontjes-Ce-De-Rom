
/* ==== FUN_15f8_8556 @ 15f8:8556 ==== 
 * signature: undefined __stdcall16far FUN_15f8_8556(uint * param_1, char param_2, int param_3, long * param_4)
 * body: 15f8:8556-15f8:8594;15f8:85dc-15f8:8616;15f8:8618-15f8:86fe;15f8:8700-15f8:8720;15f8:8722-15f8:87a8;15f8:87aa-15f8:87f8;15f8:87fa-15f8:8814;15f8:8816-15f8:88a5
 */

void __stdcall16far FUN_15f8_8556(uint *param_1,char param_2,int param_3,long *param_4)

{
  uint *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  uint local_28 [3];
  uint local_22;
  uint local_20 [4];
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_e;
  undefined4 local_c;
  uint local_8 [2];
  char local_3;
  
  uVar3 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_8),param_4);
  if ((char)uVar3 == '\0') {
    return;
  }
  cVar2 = FUN_15f8_9108(local_8[0]);
  if (cVar2 == '\0') {
    return;
  }
  puVar6 = (uint *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar12 = (undefined1)unaff_SS;
  uVar13 = (undefined1)((uint)unaff_SS >> 8);
  uVar10 = (undefined1)((ulong)param_1 >> 0x10);
  uVar11 = (undefined1)((ulong)param_1 >> 0x18);
  switch(param_3) {
  case 6:
    puVar8 = &local_22;
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar1 = puVar8;
      puVar8 = puVar8 + 2;
      puVar1[0] = 0;
      puVar1[1] = 0;
    }
    *puVar8 = 0;
    if (param_2 == '\0') {
      FUN_1538_095c((undefined4 *)CONCAT13(uVar13,CONCAT12(uVar12,&local_22)),local_8[0]);
      FUN_15f8_8276((int *)CONCAT22(unaff_SS,&local_22),(undefined4 *)param_1);
    }
    else {
      uVar5 = FUN_15f8_847a(&local_22,unaff_SS,(long *)puVar6,uVar3);
      if ((char)uVar5 != '\0') {
        FUN_1538_09a4((int *)&local_22,unaff_SS,local_8[0]);
      }
    }
    break;
  case 0xf:
  case 0x10:
  case 0x14:
  case 0x15:
  case 0x27:
  case 0x28:
    cVar2 = FUN_1538_0bd0(local_8[0]);
    if ((cVar2 == '\0') &&
       (((param_3 != 0x28 && (param_3 != 0x27)) ||
        (cVar2 = FUN_15f8_c09e(local_8[0]), cVar2 == '\0')))) goto LAB_15f8_865d;
    if (param_3 == 0xf) {
      FUN_15f8_81a0((int *)puVar6,uVar3,param_2,0xf,local_8[0]);
      return;
    }
  default:
    if (param_2 == '\0') {
      cVar2 = '\0';
      puVar6 = puVar6 + 2;
    }
    else {
      uVar3 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_10),(long *)param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
LAB_15f8_8882:
      cVar2 = '\x01';
      puVar6 = &local_10;
      uVar10 = uVar12;
      uVar11 = uVar13;
    }
    FUN_1148_0386((ulong *)CONCAT13(uVar11,CONCAT12(uVar10,puVar6)),param_3,cVar2,local_8[0]);
    break;
  case 0x21:
    if (param_2 == '\0') {
      FUN_1540_0694((long *)CONCAT13(uVar13,CONCAT12(uVar12,local_20)),local_8[0]);
      FUN_15f0_37e4((undefined4 *)param_1,(undefined4 *)CONCAT22(unaff_SS,local_20));
    }
    else {
      uVar3 = FUN_15f0_379a((uint *)CONCAT22(unaff_SS,local_20),(long *)puVar6,uVar3);
      if ((char)uVar3 != '\0') {
        FUN_1540_0530(local_20,unaff_SS,local_8[0]);
      }
    }
    break;
  case 0x22:
    if (param_2 == '\0') {
      FUN_1540_0470((long *)CONCAT13(uVar13,CONCAT12(uVar12,local_28)),local_8[0]);
      FUN_15f0_3084((undefined4 *)param_1,(undefined4 *)CONCAT22(unaff_SS,local_28));
      return;
    }
    uVar3 = FUN_15f0_303a((uint *)CONCAT22(unaff_SS,local_28),(long *)puVar6,uVar3);
    if ((char)uVar3 != '\0') {
      FUN_1540_0150((undefined4 *)CONCAT13(uVar13,CONCAT12(uVar12,local_28)),local_8[0]);
      return;
    }
    break;
  case 0x25:
    if (param_2 == '\0') {
      FUN_1148_0386((ulong *)CONCAT13(uVar11,CONCAT12(uVar10,puVar6 + 2)),4,'\0',local_8[0]);
      puVar4 = FUN_1520_0216(&local_14,*(undefined4 *)(puVar6 + 2));
      local_18 = *puVar4;
      local_c = local_18;
      FUN_15f8_4562((undefined4 *)puVar6,uVar3,(undefined4 *)CONCAT22(unaff_SS,&local_c));
      return;
    }
    local_3 = '\x01';
    uVar5 = FUN_1090_0164((uint *)CONCAT22(unaff_SS,&local_10),(long *)puVar6,uVar3);
    if ((char)uVar5 == '\0') {
      if (*(long *)param_1 == 1) {
        local_c = local_c & 0xffff0000;
        uVar3 = FUN_15f8_929c(0x24,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_11f0_0c80,param_1);
        if ((char)uVar3 == '\0') {
          local_3 = '\0';
        }
        else {
          local_10 = local_c._2_2_;
          local_e = (uint)local_c;
        }
      }
      else {
        local_3 = '\0';
        FUN_14f0_010a();
      }
    }
    if (local_3 == '\0') {
      return;
    }
    param_3 = 4;
    goto LAB_15f8_8882;
  case 0x26:
    if (param_2 == '\0') {
      uVar9 = FUN_15f8_d74c(local_8[0]);
      uVar5 = (uint)((ulong)uVar9 >> 0x10);
      puVar6[2] = (uint)uVar9;
      puVar6[3] = uVar5;
      if (uVar5 == 0 && puVar6[2] == 0) {
        return;
      }
      param_1[0] = 6;
      param_1[1] = 0;
      FUN_1068_033c((byte *)puVar6,uVar3);
      return;
    }
    uVar5 = FUN_15f0_396c((long *)puVar6,uVar3);
    if ((char)uVar5 != '\0') {
      FUN_15f8_d6f0((undefined4 *)*(undefined4 **)(puVar6 + 2),
                    (int)((ulong)*(undefined4 **)(puVar6 + 2) >> 0x10),local_8[0]);
      return;
    }
LAB_15f8_865d:
    FUN_14f0_010a();
  }
  return;
}



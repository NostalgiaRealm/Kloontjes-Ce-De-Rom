
/* ==== FUN_100110b0 @ 100110b0 ==== 
 * signature: undefined __thiscall FUN_100110b0(void * this, int * param_1, byte * param_2)
 * body: 100110b0-10011117;10011120-100111c4;100111e2-100111fb
 */

void __thiscall FUN_100110b0(void *this,int *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  int *local_20;
  int local_1c;
  int iStack_18;
  LPVOID local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100111d0;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = GlobalLock(*(HGLOBAL *)((int)this + 4));
  if (local_14 == (LPVOID)0x0) {
    puVar3 = (undefined4 *)FUN_10013a4b(8);
    if (puVar3 == (undefined4 *)0x0) {
      local_30 = (undefined4 *)0x0;
    }
    else {
      local_28 = puVar3;
      FUN_1001f676(puVar3);
      local_8 = 0xffffffff;
      *local_28 = &PTR_FUN_100306c0;
      local_30 = local_28;
    }
    FUN_10013d3b(&local_30,&DAT_10034578);
  }
  local_20 = (int *)((int)this + 0x10);
  local_14 = (LPVOID)((int)local_14 + (*local_20 + -1) * *(int *)((int)this + 0xc));
  local_1c = (**(code **)(*param_1 + 0x24))();
  switch(*(undefined4 *)((int)this + 0x14)) {
  case 1:
  case 4:
  case 8:
    iStack_18 = 0;
    if (0 < *local_20) {
      do {
        iVar4 = 0;
        pbVar8 = param_2;
        if (0 < *(int *)((int)this + 0xc)) {
          do {
            param_2 = pbVar8 + 1;
            pbVar1 = (byte *)((int)local_14 + iVar4);
            iVar4 = iVar4 + 1;
            *pbVar8 = *pbVar1;
            pbVar8 = param_2;
          } while (iVar4 < *(int *)((int)this + 0xc));
        }
        if (iVar4 < local_1c) {
          uVar7 = local_1c - iVar4;
          pbVar8 = param_2;
          for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbVar8 = pbVar8 + 4;
          }
          for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pbVar8 = 0;
            pbVar8 = pbVar8 + 1;
          }
          param_2 = param_2 + uVar7;
        }
        local_14 = (LPVOID)((int)local_14 - *(int *)((int)this + 0xc));
        iStack_18 = iStack_18 + 1;
      } while (iStack_18 < *local_20);
    }
    break;
  case 2:
    iStack_18 = 0;
    if (0 < *local_20) {
      do {
        iVar4 = 0;
        pbVar8 = param_2;
        if (0 < *(int *)((int)this + 0xc) * 2) {
          do {
            iVar5 = iVar4 / 2;
            param_2 = pbVar8 + 2;
            iVar4 = iVar4 + 2;
            pbVar1 = (byte *)((int)local_14 + iVar5);
            bVar2 = (*pbVar1 & 0xc3) >> 2;
            *pbVar8 = bVar2;
            *pbVar8 = (*pbVar1 & 0x30) >> 4 | bVar2;
            bVar2 = (*pbVar1 & 0xc) << 2;
            pbVar8[1] = bVar2;
            pbVar8[1] = *pbVar1 & 3 | bVar2;
            pbVar8 = param_2;
          } while (iVar4 < *(int *)((int)this + 0xc) * 2);
        }
        if (iVar4 < local_1c) {
          uVar7 = local_1c - iVar4;
          pbVar8 = param_2;
          for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbVar8 = pbVar8 + 4;
          }
          for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pbVar8 = 0;
            pbVar8 = pbVar8 + 1;
          }
          param_2 = param_2 + uVar7;
        }
        local_14 = (LPVOID)((int)local_14 - *(int *)((int)this + 0xc));
        iStack_18 = iStack_18 + 1;
      } while (iStack_18 < *local_20);
    }
    break;
  default:
    GlobalUnlock(*(HGLOBAL *)((int)this + 4));
    puVar3 = (undefined4 *)FUN_10013a4b(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      local_2c = (undefined4 *)0x0;
    }
    else {
      local_24 = puVar3;
      FUN_1001f676(puVar3);
      local_8 = 1;
      FUN_1001baad(local_24 + 2);
      local_8 = CONCAT31(local_8._1_3_,2);
      *local_24 = &PTR_FUN_100305b8;
      FUN_1001bc00(local_24 + 2,(uint *)s_Image_is_an_unsupported_bit_dept_10034588);
      local_8 = 0xffffffff;
      local_2c = local_24;
    }
    FUN_10013d3b(&local_2c,&DAT_100344f0);
  }
  GlobalUnlock(*(HGLOBAL *)((int)this + 4));
  *unaff_FS_OFFSET = uStack_10;
  return;
}



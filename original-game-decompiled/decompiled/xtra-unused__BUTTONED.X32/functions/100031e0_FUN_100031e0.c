
/* ==== FUN_100031e0 @ 100031e0 ==== 
 * signature: undefined __thiscall FUN_100031e0(void * this, int * param_1, int * param_2)
 * body: 100031e0-1000326d;10003281-1000329f
 */

void __thiscall FUN_100031e0(void *this,int *param_1,int *param_2)

{
  CException *pCVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined4 *unaff_FS_OFFSET;
  int iStack_24;
  int local_18;
  CException *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100032a0;
  *unaff_FS_OFFSET = &uStack_10;
  uVar5 = (**(code **)(**(int **)((int)this + 4) + 0x20))();
  uVar6 = (**(code **)(**(int **)((int)this + 4) + 0x24))();
  switch(uVar6) {
  case 1:
  case 2:
    puVar9 = (undefined4 *)*param_1;
    puVar11 = (undefined4 *)*param_2;
    for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar8 = uVar5 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    *param_1 = *param_1 + uVar5;
    break;
  case 3:
    if ((int)uVar5 < 0xfb) {
      bVar2 = FUN_10002a00(param_1);
      local_14 = (CException *)(uint)bVar2;
    }
    else {
      uVar6 = FUN_10001bc0(param_1);
      local_14 = (CException *)(int)(short)uVar6;
    }
    while (local_14 != (CException *)0x0) {
      cVar3 = FUN_10003170(param_1);
      pCVar1 = local_14 + -1;
      iVar10 = (int)cVar3;
      if (iVar10 < 0) {
        iVar10 = 1 - iVar10;
        if (0 < iVar10) {
          do {
            *(undefined2 *)*param_2 = *(undefined2 *)*param_1;
            *param_2 = *param_2 + 2;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        *param_1 = *param_1 + 2;
        local_14 = local_14 + -3;
      }
      else {
        iVar10 = iVar10 + 1;
        local_14 = pCVar1;
        if (0 < iVar10) {
          local_14 = pCVar1 + iVar10 * -2;
          do {
            *(undefined2 *)*param_2 = *(undefined2 *)*param_1;
            *param_2 = *param_2 + 2;
            *param_1 = *param_1 + 2;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
      }
    }
    goto LAB_10003475;
  case 4:
    if ((int)uVar5 < 0xfb) {
      bVar2 = FUN_10002a00(param_1);
      local_14 = (CException *)(uint)bVar2;
    }
    else {
      uVar6 = FUN_10001bc0(param_1);
      local_14 = (CException *)(int)(short)uVar6;
    }
    iVar10 = 0;
    puVar12 = (undefined1 *)*param_2;
    while (local_14 != (CException *)0x0) {
      cVar3 = FUN_10003170(param_1);
      local_14 = local_14 + -1;
      iStack_24 = (int)cVar3;
      if (iStack_24 < 0) {
        iStack_24 = 1 - iStack_24;
        uVar4 = FUN_10002a00(param_1);
        if (0 < iStack_24) {
          do {
            *puVar12 = uVar4;
            iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x28))();
            puVar12 = puVar12 + iVar7;
            if ((undefined1 *)(uVar5 + *param_2) <= puVar12) {
              puVar12 = (undefined1 *)(*param_2 + 1 + iVar10);
              iVar10 = iVar10 + 1;
            }
            iStack_24 = iStack_24 + -1;
          } while (iStack_24 != 0);
        }
        local_14 = local_14 + -1;
      }
      else {
        local_18 = iStack_24 + 1;
        if (0 < local_18) {
          local_14 = local_14 + -local_18;
          do {
            uVar4 = FUN_10002a00(param_1);
            *puVar12 = uVar4;
            iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x28))();
            puVar12 = puVar12 + iVar7;
            if ((undefined1 *)(uVar5 + *param_2) <= puVar12) {
              puVar12 = (undefined1 *)(*param_2 + 1 + iVar10);
              iVar10 = iVar10 + 1;
            }
            local_18 = local_18 + -1;
          } while (local_18 != 0);
        }
      }
    }
    break;
  default:
    local_14 = (CException *)FUN_10016fd7(0xc);
    local_8 = 0;
    if (local_14 == (CException *)0x0) {
      local_14 = (CException *)0x0;
    }
    else {
      CException::CException(local_14);
      local_8._0_1_ = 1;
      FUN_1001702a((undefined4 *)(local_14 + 8));
      local_8 = CONCAT31(local_8._1_3_,2);
      *(undefined ***)local_14 = &PTR_FUN_1001f690;
      CString::operator=((CString *)(local_14 + 8),s_Unsupported_direct_packing_type_10024294);
    }
    local_8 = 0xffffffff;
    __CxxThrowException_8(&local_14,&DAT_10021ad8);
    goto LAB_10003475;
  }
  *param_2 = *param_2 + uVar5;
LAB_10003475:
  *unaff_FS_OFFSET = uStack_10;
  return;
}



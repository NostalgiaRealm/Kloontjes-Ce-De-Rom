
/* ==== FUN_1001d7db @ 1001d7db ==== 
 * signature: undefined4 __thiscall FUN_1001d7db(void * this, uint param_1, void * param_2, int * param_3)
 * body: 1001d7db-1001da64;1001da7f-1001dd50
 */

undefined4 __thiscall FUN_1001d7db(void *this,uint param_1,void *param_2,int *param_3)

{
  int iVar1;
  CWnd *pCVar2;
  AFX_MSGMAP_ENTRY *pAVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_78 [7];
  void *local_5c;
  undefined4 local_48;
  int local_44;
  int local_38;
  int local_30;
  undefined4 local_28;
  undefined4 local_24;
  uint *local_20;
  undefined4 *local_1c;
  code *local_18;
  CWnd *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001da6d;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  if (param_1 == 0x111) {
    local_18 = *(code **)this;
    iVar1 = (**(code **)((int)local_18 + 0x48))(param_2,param_3);
    if (iVar1 != 0) {
      local_28 = 1;
      goto LAB_1001d9b1;
    }
  }
  else {
    if (param_1 == 0x4e) {
      local_24 = 0;
      if ((*param_3 == 0) ||
         (iVar1 = (**(code **)(*(int *)this + 0x4c))(param_2,param_3,&local_24), local_28 = local_24
         , iVar1 == 0)) {
        local_28 = (**(code **)(*(int *)local_14 + 0x60))(0x4e,param_2,param_3);
      }
      goto LAB_1001d9b1;
    }
    if (param_1 == 6) {
      pCVar2 = (CWnd *)FUN_1001ca58(param_3);
      FUN_1001c79a(local_14,(WPARAM)param_2,pCVar2);
    }
    sVar9 = (short)param_3;
    if ((param_1 == 0x20) &&
       (iVar1 = FUN_1001c852(local_14,(int)sVar9,(uint)param_3 >> 0x10), iVar1 != 0)) {
      local_28 = 1;
      goto LAB_1001d9b1;
    }
    local_18 = *(code **)local_14;
    local_1c = (undefined4 *)(**(code **)((int)local_18 + 0x1c))();
    iVar1 = (((uint)local_1c & 0xffff ^ param_1) & 0xff) * 0xc;
    local_20 = (uint *)(&DAT_1002a178 + iVar1);
    if ((*local_20 == param_1) && (*(undefined4 **)(&DAT_1002a180 + iVar1) == local_1c)) {
      pAVar3 = *(AFX_MSGMAP_ENTRY **)(&DAT_1002a17c + iVar1);
      if (pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
        if (param_1 < 0xc000) {
LAB_1001d950:
          local_18 = *(code **)(pAVar3 + 0x14);
          sVar10 = (short)((uint)param_3 >> 0x10);
          switch(*(undefined4 *)(pAVar3 + 0x10)) {
          case 1:
            uVar7 = FUN_10020c43(param_2);
            local_28 = (*local_18)(uVar7);
            break;
          case 2:
            local_28 = (*local_18)(param_2);
            break;
          case 3:
            uVar6 = (uint)param_3 >> 0x10;
            iVar1 = (int)sVar9;
            uVar7 = FUN_1001ca58(param_2);
            local_28 = (*local_18)(uVar7,iVar1,uVar6);
            break;
          case 4:
            FUN_10020bce(&local_48);
            local_8 = 0;
            FUN_1001c574(local_78);
            local_8._0_1_ = 1;
            local_44 = param_3[1];
            local_5c = (void *)*param_3;
            iVar1 = param_3[2];
            puVar4 = (undefined4 *)FUN_1001ca6c(local_5c);
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = local_78;
            }
            local_28 = (*local_18)(&local_48,puVar4,iVar1);
            local_44 = 0;
            local_5c = (void *)0x0;
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_1001da65();
            local_8 = 0xffffffff;
            FUN_1001da77();
            break;
          case 5:
            uVar6 = (uint)param_2 >> 0x10;
            uVar7 = FUN_1001ca58(param_3);
            local_28 = (*local_18)((uint)param_2 & 0xffff,uVar7,uVar6);
            break;
          case 6:
            uVar6 = (uint)param_3 >> 0x10;
            iVar1 = (int)sVar9;
            uVar7 = FUN_1001ca58(param_2);
            local_28 = (*local_18)(uVar7,iVar1,uVar6);
            break;
          case 7:
            local_28 = (*local_18)(param_3);
            break;
          case 8:
            local_28 = (*local_18)(param_2,param_3);
            break;
          case 9:
            uVar7 = FUN_100201bc(param_3);
            local_28 = (*local_18)((uint)param_2 & 0xffff,(uint)param_2 >> 0x10,uVar7);
            break;
          case 10:
            (*local_18)();
            local_28 = 0;
            break;
          case 0xb:
            (*local_18)(param_2);
            local_28 = 0;
            break;
          case 0xc:
            (*local_18)(param_2,param_3);
            local_28 = 0;
            break;
          case 0xd:
            (*local_18)((uint)param_3 & 0xffff,(uint)param_3 >> 0x10);
            local_28 = 0;
            break;
          case 0xe:
            (*local_18)(param_2,(uint)param_3 & 0xffff,(uint)param_3 >> 0x10);
            local_28 = 0;
            break;
          case 0xf:
            (*local_18)(param_2,(uint)param_3 & 0xffff,(uint)param_3 >> 0x10);
            local_28 = 0;
            break;
          case 0x10:
            (*local_18)(param_2,param_3);
            local_28 = 0;
            break;
          case 0x11:
            uVar7 = FUN_1001ca58(param_2);
            uVar5 = FUN_1001ca58(param_3);
            (*local_18)(*(int **)(local_14 + 0x1c) == param_3,uVar5,uVar7);
            local_28 = 0;
            break;
          case 0x12:
            uVar7 = FUN_10020c43(param_2);
            (*local_18)(uVar7);
            local_28 = 0;
            break;
          case 0x13:
            uVar7 = FUN_100201bc(param_2);
            (*local_18)(uVar7);
            local_28 = 0;
            break;
          case 0x14:
            uVar6 = (uint)param_3 >> 0x10;
            uVar8 = (uint)param_3 & 0xffff;
            uVar7 = FUN_100201bc(param_2);
            (*local_18)(uVar7,uVar8,uVar6);
            local_28 = 0;
            break;
          case 0x15:
            uVar7 = FUN_1001ca58(param_2);
            (*local_18)(uVar7);
            local_28 = 0;
            break;
          case 0x16:
            uVar6 = (uint)param_3 >> 0x10;
            uVar8 = (uint)param_3 & 0xffff;
            uVar7 = FUN_1001ca58(param_2);
            (*local_18)(uVar7,uVar8,uVar6);
            local_28 = 0;
            break;
          case 0x17:
            uVar7 = FUN_1001ca58(param_2);
            (*local_18)(uVar7,param_3);
            local_28 = 0;
            break;
          case 0x18:
            uVar7 = FUN_1001ca58(param_3);
            (*local_18)(param_2,uVar7);
            local_28 = 0;
            break;
          case 0x19:
            uVar6 = (uint)param_2 >> 0x10;
            uVar7 = FUN_1001ca58(param_3);
            (*local_18)((uint)param_2 & 0xffff,uVar7,uVar6);
            local_28 = 0;
            break;
          case 0x1a:
            uVar7 = FUN_1001ca58(param_3);
            (*local_18)((int)(short)param_2,(int)(short)((uint)param_2 >> 0x10),uVar7);
            local_28 = 0;
            break;
          case 0x1b:
            (*local_18)(param_3);
            local_28 = 0;
            break;
          case 0x1c:
            (*local_18)(param_2,param_3);
            local_28 = 1;
            break;
          case 0x1d:
            local_28 = (*local_18)(param_2,param_3);
            break;
          case 0x1e:
            local_38 = (int)sVar9;
            local_28 = (*local_18)(local_38,(int)sVar10);
            break;
          case 0x1f:
            local_28 = (*local_18)();
            break;
          case 0x20:
            (*local_18)(param_3);
            local_28 = 0;
            break;
          case 0x21:
            (*local_18)(param_2,param_3);
            local_28 = 0;
            break;
          default:
            local_28 = 0;
            break;
          case 0x29:
            (*local_18)((uint)param_2 & 0xffff,(uint)param_2 >> 0x10,param_3);
            local_28 = 0;
            break;
          case 0x2a:
            local_30 = (int)sVar9;
            (*local_18)(param_2,local_30,(int)sVar10);
            local_28 = 0;
          }
        }
        else {
LAB_1001dd3f:
          local_18 = *(code **)(pAVar3 + 0x14);
          local_28 = (*local_18)(param_2,param_3);
        }
        goto LAB_1001d9b1;
      }
    }
    else {
      *local_20 = param_1;
      *(undefined4 **)(&DAT_1002a180 + iVar1) = local_1c;
      for (; local_1c != (undefined4 *)0x0; local_1c = (undefined4 *)*local_1c) {
        if (param_1 < 0xc000) {
          pAVar3 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)local_1c[1],param_1,0,0);
          if (pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
            local_20[1] = (uint)pAVar3;
            goto LAB_1001d950;
          }
        }
        else {
          pAVar3 = (AFX_MSGMAP_ENTRY *)local_1c[1];
          while (pAVar3 = AfxFindMessageEntry(pAVar3,0xc000,0,0), pAVar3 != (AFX_MSGMAP_ENTRY *)0x0)
          {
            if (**(uint **)(pAVar3 + 0x10) == param_1) {
              local_20[1] = (uint)pAVar3;
              goto LAB_1001dd3f;
            }
            pAVar3 = pAVar3 + 0x18;
          }
        }
      }
      local_20[1] = 0;
      local_1c = (undefined4 *)0x0;
    }
  }
  local_28 = (**(code **)((int)local_18 + 0x60))(param_1,param_2,param_3);
LAB_1001d9b1:
  *unaff_FS_OFFSET = local_10;
  return local_28;
}



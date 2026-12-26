
/* ==== FUN_1150_074e @ 1150:074e ==== 
 * signature: uint __stdcall16far FUN_1150_074e(undefined * param_1, int param_2, uint param_3, uint param_4, undefined4 param_5, undefined4 * param_6, int param_7, long * param_8)
 * body: 1150:074e-1150:085a;1150:085c-1150:086a;1150:086c-1150:08ba;1150:08bc-1150:09ac;1150:09ae-1150:09d8;1150:09da-1150:0a06;1150:0a08-1150:0a26;1150:0a28-1150:0a5d
 */

uint __stdcall16far
FUN_1150_074e(undefined *param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
             undefined4 *param_6,int param_7,long *param_8)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined2 uVar4;
  long *plVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  long *plVar12;
  int local_e;
  int local_c;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  plVar5 = (long *)param_8;
  if ((((param_8 == (long *)0x0) || (*param_8 == 0)) || (*(long *)((int)*param_8 + 0x3e) == 0)) ||
     (*(long *)*(undefined4 *)((int)*param_8 + 0x3e) == 0)) {
    return 0;
  }
  if (param_7 != 0 || param_6 != (undefined4 *)0x0) {
    iVar11 = 1;
    plVar12 = param_8;
    local_6 = (undefined1 *)FUN_1150_0a5e((long)(int)param_4,param_6,param_7);
    FUN_10a0_01d2(local_6,iVar11,plVar12);
    FUN_10a0_01d2(local_6,0,(long *)CONCAT22((int)((ulong)param_8 >> 0x10),plVar5));
  }
  local_8 = param_4;
  local_6 = (undefined1 *)CONCAT22(local_6._2_2_,param_4);
  local_e = 0;
  local_c = 0;
  if (param_1 == (undefined *)0x0) {
    if ((int)param_4 < (int)param_3) {
      do {
        if (*(char *)(param_4 + (uint)param_5) == '\r') {
          param_4 = param_4 + 1;
          break;
        }
        param_4 = param_4 + 1;
      } while ((int)param_4 < (int)param_3);
    }
    if ((int)param_4 < (int)param_3) {
      return param_4;
    }
    return 0;
  }
  local_a = FUN_11e0_0498(param_4,plVar5,(int)((ulong)param_8 >> 0x10));
  uVar7 = param_3;
  while (((int)param_4 < (int)uVar7 &&
         (uVar6 = FUN_1610_040c((uint *)CONCAT22(unaff_SS,&local_a),
                                (int *)CONCAT22(unaff_SS,&local_e),
                                (int *)CONCAT22(unaff_SS,&local_c),
                                (uint *)CONCAT22(unaff_SS,&param_4),uVar7,param_5,
                                (undefined *)param_1,(int)((ulong)param_1 >> 0x10),
                                (long *)CONCAT22((int)((ulong)param_8 >> 0x10),plVar5)),
         uVar10 = DAT_1628_283c, (char)uVar6 == '\0'))) {
    iVar11 = FUN_1150_0326(CONCAT22(local_8,param_4 - local_8),(uint)param_5,
                           (int)((ulong)param_5 >> 0x10),
                           (long *)CONCAT22((int)((ulong)param_8 >> 0x10),plVar5));
    if (param_2 < iVar11) {
      plVar5 = (long *)param_8;
      uVar6 = (uint)local_6;
      bVar9 = local_8 == (uint)local_6;
      local_6 = (undefined1 *)CONCAT13(bVar9,(undefined3)local_6);
      param_4 = uVar6;
      puVar8 = (undefined2 *)&DAT_1628_11e0;
      DAT_1628_283c = uVar10;
      local_a = FUN_11e0_0498(uVar6,(long *)param_8,(int)((ulong)param_8 >> 0x10));
      iVar11 = (*(code *)(undefined *)param_1)((undefined2 *)&DAT_1628_11e0,local_a,uVar6,param_5);
      uVar7 = uVar6;
      if (iVar11 == 1) {
        if (DAT_1628_0634 == 0) {
          lVar3 = *plVar5;
          uVar7 = *(uint *)((int)lVar3 + 0x3c);
          if ((int)(uVar6 + 1) < (int)uVar7) {
            uVar7 = uVar6 + 1;
          }
        }
        else {
          puVar8 = (undefined2 *)0x1378;
          uVar10 = FUN_1378_1e86((uint *)CONCAT22(unaff_SS,&local_a),
                                 (int *)CONCAT22(unaff_SS,&local_e),
                                 (int *)CONCAT22(unaff_SS,&local_c),uVar6,param_5,
                                 (long *)CONCAT22(param_8._2_2_,plVar5));
          uVar7 = (uint)uVar10;
        }
      }
      if (local_6._3_1_ == '\0') goto LAB_1150_0967;
      local_6 = (undefined1 *)CONCAT22(uVar7,(uint)local_6);
      if ((int)param_3 <= (int)uVar7) goto LAB_1150_0967;
      uVar6 = (uint)param_5;
      goto LAB_1150_08e6;
    }
    local_6 = (undefined1 *)CONCAT22(local_6._2_2_,param_4);
  }
  goto LAB_1150_09ca;
  while( true ) {
    iVar11 = FUN_1150_0326(CONCAT22(local_8,uVar7 - local_8),uVar6,param_5._2_2_,param_8);
    if (param_2 < iVar11) {
      uVar7 = local_6._2_2_;
      DAT_1628_283c = uVar10;
      break;
    }
    local_6 = (undefined1 *)CONCAT22(uVar7,(uint)local_6);
    if ((int)param_3 <= (int)uVar7) break;
    if (DAT_1628_0634 == 0) {
      uVar2 = *(uint *)((int)*param_8 + 0x3c);
      uVar1 = uVar7 + 1;
      uVar7 = uVar2;
      if ((int)uVar1 < (int)uVar2) {
        uVar7 = uVar1;
      }
    }
    else {
      puVar8 = (undefined2 *)0x1378;
      uVar10 = FUN_1378_1e86((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&local_e),
                             (int *)CONCAT22(unaff_SS,&local_c),uVar7,CONCAT22(param_5._2_2_,uVar6),
                             param_8);
      uVar7 = (uint)uVar10;
    }
    if ((int)param_3 <= (int)uVar7) break;
LAB_1150_08e6:
    uVar10 = DAT_1628_283c;
    DAT_1628_283c = uVar10;
    if (*(char *)(uVar6 + uVar7) == ' ') break;
  }
LAB_1150_0967:
  param_4 = uVar7;
  if ((int)uVar7 < (int)param_3) {
    plVar5 = (long *)param_8;
    uVar4 = (uint)param_5;
    do {
      iVar11 = (*(code *)(undefined *)param_1)(puVar8,local_a,param_4,uVar4);
      if (iVar11 != 1) break;
      if (DAT_1628_0634 == 0) {
        lVar3 = *plVar5;
        uVar7 = *(uint *)((int)lVar3 + 0x3c);
        uVar6 = param_4 + 1;
        param_4 = uVar7;
        if ((int)uVar6 < (int)uVar7) {
          param_4 = uVar6;
        }
      }
      else {
        puVar8 = (undefined2 *)0x1378;
        uVar10 = FUN_1378_1e86((uint *)CONCAT22(unaff_SS,&local_a),
                               (int *)CONCAT22(unaff_SS,&local_e),(int *)CONCAT22(unaff_SS,&local_c)
                               ,param_4,CONCAT22(param_5._2_2_,uVar4),
                               (long *)CONCAT22(param_8._2_2_,plVar5));
        param_4 = (uint)uVar10;
      }
    } while ((int)param_4 < (int)param_3);
  }
LAB_1150_09ca:
  if ((int)param_4 < (int)param_3) {
    if ((int)param_4 <= (int)local_8) {
      if (DAT_1628_0634 == 0) {
        param_4 = *(uint *)((int)*param_8 + 0x3c);
        if ((int)(local_8 + 1) < (int)param_4) {
          param_4 = local_8 + 1;
        }
      }
      else {
        uVar10 = FUN_1378_1e86((uint *)CONCAT22(unaff_SS,&local_a),
                               (int *)CONCAT22(unaff_SS,&local_e),(int *)CONCAT22(unaff_SS,&local_c)
                               ,local_8,param_5,param_8);
        param_4 = (uint)uVar10;
      }
    }
  }
  else {
    param_4 = 0;
  }
  return param_4;
}



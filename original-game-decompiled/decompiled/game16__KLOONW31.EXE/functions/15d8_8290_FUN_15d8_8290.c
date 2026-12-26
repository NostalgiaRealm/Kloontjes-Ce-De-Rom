
/* ==== FUN_15d8_8290 @ 15d8:8290 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_8290(long * param_1, long param_2, undefined4 param_3, long param_4, undefined4 * param_5)
 * body: 15d8:8290-15d8:82e8;15d8:82ea-15d8:8300;15d8:8302-15d8:8338;15d8:833a-15d8:8382;15d8:8384-15d8:83cc;15d8:83ce-15d8:8416;15d8:8418-15d8:8460;15d8:8462-15d8:84aa;15d8:84ac-15d8:84f4;15d8:84f6-15d8:852a;15d8:852c-15d8:85a2;15d8:85a4-15d8:85d8;15d8:85da-15d8:863c;15d8:863e-15d8:873a;15d8:873c-15d8:876c;15d8:876e-15d8:87b4
 */

undefined4 __stdcall16far
FUN_15d8_8290(long *param_1,long param_2,undefined4 param_3,long param_4,undefined4 *param_5)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  long lVar5;
  long *plVar6;
  undefined2 uVar7;
  uint local_1c [4];
  long local_14;
  ulong local_10;
  uint local_a;
  undefined4 local_8;
  byte local_3;
  
  local_8 = FUN_15d8_5bc2((undefined2 *)(undefined2 *)*param_5,(int)((ulong)*param_5 >> 0x10));
  uVar3 = (undefined2)((ulong)local_8 >> 0x10);
  iVar1 = (int)local_8;
  if (param_3._2_2_ != 0) goto LAB_15d8_82d7;
  plVar6 = (long *)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if ((uint)param_3 == 0x14c) {
    if (param_2 != 0) {
      lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
      local_a = (uint)((ulong)lVar5 >> 0x10);
      if (lVar5 == 0) {
        lVar5 = FUN_15d8_7cac(local_14,param_4,(int)local_8,(int)((ulong)local_8 >> 0x10));
      }
      goto LAB_15d8_879f;
    }
    lVar5 = FUN_15d8_7d36((char *)CONCAT22(unaff_SS,&local_3),param_4,iVar1,uVar3);
LAB_15d8_8780:
    if (lVar5 != 0) goto LAB_15d8_879f;
    local_10 = (ulong)local_3;
  }
  else {
    if ((uint)param_3 < 0x14d) {
      if ((uint)param_3 != 0x6d) {
        cVar2 = (char)param_3;
        if ((uint)param_3 < 0x6e) {
          if ((uint)param_3 == 0x67) {
            if (param_2 != 0) {
              lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
              local_a = (uint)((ulong)lVar5 >> 0x10);
              if (lVar5 == 0) {
                lVar5 = FUN_15d8_7d94(local_14,param_4,(int)local_8,(int)((ulong)local_8 >> 0x10));
              }
              goto LAB_15d8_879f;
            }
            lVar5 = FUN_15d8_7e1e((char *)CONCAT22(unaff_SS,&local_3),param_4,iVar1,uVar3);
            goto LAB_15d8_8780;
          }
          if ((uint)param_3 < 0x68) {
            if (cVar2 == 'M') {
              if (param_2 != 0) {
                lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
                local_a = (uint)((ulong)lVar5 >> 0x10);
                if (lVar5 == 0) {
                  lVar5 = FUN_15d8_7bca((byte)local_14,(int)((ulong)local_14 >> 0x10),param_4,
                                        local_8);
                }
                goto LAB_15d8_879f;
              }
              lVar5 = FUN_15d8_7c4e((uint *)CONCAT22(unaff_SS,&local_10),param_4,iVar1,uVar3);
              goto LAB_15d8_8698;
            }
            if (cVar2 == 'f') {
              if (param_2 != 0) {
                lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
                local_a = (uint)((ulong)lVar5 >> 0x10);
                if (lVar5 == 0) {
                  lVar5 = FUN_15d8_7e7c(local_14,param_4,(int)local_8,(int)((ulong)local_8 >> 0x10))
                  ;
                }
                goto LAB_15d8_879f;
              }
              lVar5 = FUN_15d8_7f06((char *)CONCAT22(unaff_SS,&local_3),param_4,iVar1,uVar3);
              goto LAB_15d8_8780;
            }
          }
        }
        else {
          if ((uint)param_3 == 0xdc) {
LAB_15d8_84f6:
            if (param_2 != 0) {
              lVar5 = FUN_14e0_0328((ulong *)CONCAT22(unaff_SS,&local_10),plVar6,uVar7);
              local_a = (uint)((ulong)lVar5 >> 0x10);
              if (lVar5 == 0) {
                lVar5 = FUN_15d8_7522((ulong *)CONCAT22(unaff_SS,&local_10),param_4,local_8);
              }
              goto LAB_15d8_879f;
            }
            lVar5 = FUN_15d8_763e((uint *)CONCAT22(unaff_SS,&local_10),param_4,local_8);
LAB_15d8_853e:
            local_a = (uint)((ulong)lVar5 >> 0x10);
            if (lVar5 == 0) {
              FUN_14e0_04a4(param_1,(int *)CONCAT22(unaff_SS,&local_10));
              lVar5 = (ulong)local_a << 0x10;
            }
            goto LAB_15d8_879f;
          }
          if ((uint)param_3 < 0xdd) {
            if (cVar2 == 'n') {
              if (param_2 != 0) {
                lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
                local_a = (uint)((ulong)lVar5 >> 0x10);
                if (lVar5 == 0) {
                  lVar5 = FUN_15d8_7b18((char)local_14,(int)((ulong)local_14 >> 0x10),param_4,
                                        (int)local_8,(int)((ulong)local_8 >> 0x10));
                }
                goto LAB_15d8_879f;
              }
              lVar5 = FUN_15d8_7b6c((uint *)CONCAT22(unaff_SS,&local_10),param_4,iVar1,uVar3);
              goto LAB_15d8_8698;
            }
            if (cVar2 == 'o') {
              if (param_2 != 0) {
                lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
                local_a = (uint)((ulong)lVar5 >> 0x10);
                if (lVar5 == 0) {
                  lVar5 = FUN_15d8_80c0(local_14,param_4,(int)local_8,(int)((ulong)local_8 >> 0x10))
                  ;
                }
                goto LAB_15d8_879f;
              }
              lVar5 = FUN_15d8_814a((char *)CONCAT22(unaff_SS,&local_3),param_4,iVar1,uVar3);
              goto LAB_15d8_8780;
            }
          }
        }
LAB_15d8_82d7:
        lVar5 = FUN_14e0_0020(param_3,0x7d5,0x8004);
        goto LAB_15d8_879f;
      }
      if (param_2 != 0) {
        lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
        local_a = (uint)((ulong)lVar5 >> 0x10);
        if (lVar5 == 0) {
          lVar5 = FUN_15d8_7a66((char)local_14,(int)((ulong)local_14 >> 0x10),param_4,(int)local_8,
                                (int)((ulong)local_8 >> 0x10));
        }
        goto LAB_15d8_879f;
      }
      lVar5 = FUN_15d8_7aba((uint *)CONCAT22(unaff_SS,&local_10),param_4,iVar1,uVar3);
    }
    else {
      if ((uint)param_3 != 0x1d3) {
        if ((uint)param_3 < 0x1d4) {
          if ((uint)param_3 == 0x16d) {
            if (param_2 != 0) {
              lVar5 = FUN_14e0_02c0((uint *)CONCAT22(unaff_SS,local_1c),plVar6,uVar7);
              local_a = (uint)((ulong)lVar5 >> 0x10);
              if (lVar5 == 0) {
                lVar5 = FUN_15d8_7774((uint *)CONCAT22(unaff_SS,local_1c),param_4,(int)local_8,
                                      (int)((ulong)local_8 >> 0x10));
              }
              goto LAB_15d8_879f;
            }
            lVar5 = FUN_15d8_7824((long *)CONCAT22(unaff_SS,local_1c),param_4,iVar1,uVar3);
          }
          else {
            if ((uint)param_3 != 0x186) {
              if ((uint)param_3 != 0x1d2) goto LAB_15d8_82d7;
              if (param_2 != 0) {
                lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
                local_a = (uint)((ulong)lVar5 >> 0x10);
                uVar4 = local_a | (uint)lVar5;
                if (uVar4 == 0) {
                  uVar3 = FUN_15d8_7f64(local_14,param_4,(int)local_8,(int)((ulong)local_8 >> 0x10))
                  ;
                  lVar5 = CONCAT22(uVar4,uVar3);
                }
                goto LAB_15d8_879f;
              }
              lVar5 = FUN_15d8_8054((int *)CONCAT22(unaff_SS,&local_10),param_4,iVar1,uVar3);
              goto LAB_15d8_8698;
            }
            if (param_2 != 0) {
              lVar5 = FUN_14e0_02c0((uint *)CONCAT22(unaff_SS,local_1c),plVar6,uVar7);
              local_a = (uint)((ulong)lVar5 >> 0x10);
              if (lVar5 == 0) {
                lVar5 = FUN_15d8_789c((uint *)CONCAT22(unaff_SS,local_1c),param_4,(int)local_8,
                                      (int)((ulong)local_8 >> 0x10));
              }
              goto LAB_15d8_879f;
            }
            lVar5 = FUN_15d8_790a((long *)CONCAT22(unaff_SS,local_1c),param_4,iVar1,uVar3);
          }
          local_a = (uint)((ulong)lVar5 >> 0x10);
          if (lVar5 == 0) {
            FUN_14e0_0474(param_1,(undefined4 *)CONCAT22(unaff_SS,local_1c));
            lVar5 = (ulong)local_a << 0x10;
          }
          goto LAB_15d8_879f;
        }
        if ((uint)param_3 == 0x1d4) goto LAB_15d8_84f6;
        if ((uint)param_3 == 499) {
          if (param_2 != 0) {
            lVar5 = FUN_14e0_0328((ulong *)CONCAT22(unaff_SS,&local_10),plVar6,uVar7);
            local_a = (uint)((ulong)lVar5 >> 0x10);
            if (lVar5 == 0) {
              lVar5 = FUN_15d8_73ca((ulong *)CONCAT22(unaff_SS,&local_10),param_4,(int)local_8,
                                    (int)((ulong)local_8 >> 0x10));
            }
            goto LAB_15d8_879f;
          }
          lVar5 = FUN_15d8_74c2((ulong *)CONCAT22(unaff_SS,&local_10),param_4,iVar1,uVar3);
          goto LAB_15d8_853e;
        }
        if ((uint)param_3 != 0x2e7) goto LAB_15d8_82d7;
        if (param_2 != 0) {
          lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
          local_a = (uint)((ulong)lVar5 >> 0x10);
          if (lVar5 == 0) {
            lVar5 = FUN_15d8_81a8(local_14,param_4,(int)local_8,(int)((ulong)local_8 >> 0x10));
          }
          goto LAB_15d8_879f;
        }
        lVar5 = FUN_15d8_8232((char *)CONCAT22(unaff_SS,&local_3),param_4,iVar1,uVar3);
        goto LAB_15d8_8780;
      }
      if (param_2 != 0) {
        lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar7);
        local_a = (uint)((ulong)lVar5 >> 0x10);
        if (lVar5 == 0) {
          lVar5 = FUN_15d8_7982((byte)local_14,(int)((ulong)local_14 >> 0x10),param_4,local_8);
        }
        goto LAB_15d8_879f;
      }
      lVar5 = FUN_15d8_7a06((uint *)CONCAT22(unaff_SS,&local_10),param_4,iVar1,uVar3);
    }
LAB_15d8_8698:
    if (lVar5 != 0) goto LAB_15d8_879f;
  }
  local_a = 0;
  lVar5 = FUN_11f8_0984(plVar6,uVar7,local_10);
LAB_15d8_879f:
  local_a = (uint)((ulong)lVar5 >> 0x10);
  FUN_15d8_5be6();
  return CONCAT22(local_a,(int)lVar5);
}



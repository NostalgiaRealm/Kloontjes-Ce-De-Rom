
/* ==== FUN_0045a33d @ 0045a33d ==== 
 * signature: undefined __stdcall FUN_0045a33d(undefined2 param_1, undefined4 * param_2, short param_3, int param_4, short param_5, short param_6)
 * body: 0045a33d-0045a602
 */

void FUN_0045a33d(undefined2 param_1,undefined4 *param_2,short param_3,int param_4,short param_5,
                 short param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 local_5c [10];
  int *local_34;
  short local_30;
  uint local_2e;
  int *local_28;
  char local_21;
  int local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  uint *local_10;
  short local_a;
  undefined4 local_8;
  
  local_8 = CONCAT13(param_3 < 0x4b7,(undefined3)local_8);
  local_a = 0;
  uVar1 = FUN_00416183(param_1,param_6);
  FUN_00415b1a(uVar1);
  if (DAT_0052e600 != 0) {
    return;
  }
  local_10 = FUN_0045d58e(param_2,0x4341532a,param_4);
  DAT_0052e600 = FUN_00426492((int)param_2);
  if ((DAT_0052e600 == 0) && (local_10 != (uint *)0x0)) {
    FUN_005038de(local_10);
    local_28 = (int *)*local_10;
    iVar2 = FUN_005038a0(local_10);
    local_34 = (int *)(iVar2 + (int)local_28);
    FUN_00421a96(local_5c,param_2,(int)param_3);
    local_8 = CONCAT22(local_8._2_2_,param_5);
    do {
      if ((param_6 < param_5) || (local_34 <= local_28)) goto LAB_0045a5ea;
      iVar2 = *local_28;
      if (0 < iVar2) {
        local_14 = FUN_00416183(param_1,(short)local_8);
        uVar1 = FUN_0041565a(local_14);
        if ((char)uVar1 == '\0') goto LAB_0045a5ea;
        puVar3 = (undefined4 *)FUN_0041701e(local_14);
        puVar3[1] = iVar2;
        DAT_0052e600 = FUN_004264a9((int)param_2,iVar2);
        if (DAT_0052e600 == 0) {
          if (local_8._3_1_ == '\0') {
            DAT_0052e600 = FUN_0042651b((int)param_2,&local_20,0xc);
            if (DAT_0052e600 == 0) {
              FUN_0041002a((undefined1 *)&local_20);
              FUN_0041002a((undefined1 *)&local_1c);
              FUN_0041002a((undefined1 *)&local_18);
LAB_0045a52b:
              if (0 < (int)local_1c) {
                puVar4 = (uint *)FUN_00502f4f(local_1c,1);
                if (puVar4 == (uint *)0x0) {
                  DAT_0052e600 = DAT_0052b3c4;
                }
                else {
                  FUN_005038de(puVar4);
                  DAT_0052e600 = FUN_0042651b((int)param_2,(void *)*puVar4,local_1c);
                  FUN_00503904(puVar4);
                  FUN_0041528a(puVar4);
                  *puVar3 = puVar4;
                  FUN_004150f0(puVar4);
                }
              }
              if (local_8._3_1_ == '\0') {
                *(undefined1 *)((int)puVar3 + 0xe) = (undefined1)local_20;
                if (0 < local_18) {
                  FUN_00417704(local_14,0,local_5c,local_18);
                }
                if (DAT_0052e600 != 0) goto LAB_0045a5c9;
              }
              FUN_00426d29(param_2,(int)puVar3,param_1,(short)local_8);
            }
          }
          else {
            DAT_0052e600 = FUN_0042651b((int)param_2,&local_30,6);
            if (DAT_0052e600 == 0) {
              FUN_00410019((undefined1 *)&local_30);
              FUN_0041002a((undefined1 *)&local_2e);
              DAT_0052e600 = FUN_0042651b((int)param_2,&local_21,1);
              if (DAT_0052e600 == 0) {
                local_20 = (int)local_21;
                local_18 = (int)local_30;
                local_1c = local_2e;
                *(char *)((int)puVar3 + 0xe) = local_21;
                if ((local_18 < 2) ||
                   ((DAT_0052e600 = FUN_0042651b((int)param_2,&local_21,1), DAT_0052e600 == 0 &&
                    (FUN_00417704(local_14,0,local_5c,local_18 + -2), DAT_0052e600 == 0))))
                goto LAB_0045a52b;
              }
              goto LAB_0045a5c9;
            }
          }
          FUN_004268d9((int)param_2);
          if (DAT_0052e600 == 0) goto LAB_0045a5d4;
        }
LAB_0045a5c9:
        local_a = local_a + 1;
        if (10 < local_a) goto LAB_0045a5ea;
      }
LAB_0045a5d4:
      param_5 = (short)local_8 + 1;
      local_8 = CONCAT22(local_8._2_2_,param_5);
      local_28 = local_28 + 1;
    } while( true );
  }
LAB_0045a5f2:
  FUN_004268d9((int)param_2);
  return;
LAB_0045a5ea:
  FUN_00502f5f(local_10);
  goto LAB_0045a5f2;
}



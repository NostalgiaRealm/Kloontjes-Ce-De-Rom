
/* ==== FUN_1248_0324 @ 1248:0324 ==== 
 * signature: undefined2 __stdcall16far FUN_1248_0324(int * param_1, undefined4 param_2, int param_3)
 * body: 1248:0324-1248:0472;1248:0474-1248:04ac;1248:04ae-1248:05ae;1248:05b0-1248:0620
 */

undefined2 __stdcall16far FUN_1248_0324(int *param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined1 local_3c [8];
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  int local_28;
  int local_26;
  undefined2 local_24;
  int local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined2 local_8;
  int local_4;
  
  puVar9 = (uint *)&UINT_1628_1628;
  local_8 = *(undefined2 *)&DAT_1628_0b64;
  local_e = 1;
  *(undefined2 *)&DAT_1628_0b64 = 0;
  FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,&local_18),param_3);
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_1c));
  FUN_1608_6fbe((int)local_18,(uint *)((ulong)local_18 >> 0x10));
  piVar2 = (int *)param_1;
  if (param_2._2_2_ == 0x2b) {
    local_4 = 0;
    GETCLIPBOX((uint *)&UINT_1628_1608,&local_34,unaff_SS);
    local_c = param_1;
    GETCLIPBOX(0x1778,&local_24,unaff_SS);
    INTERSECTRECT(0x1778,(int *)local_c + 7,(int)((ulong)local_c >> 0x10),&local_24,unaff_SS,
                  local_3c);
    if (*local_c == 2) {
      bVar6 = true;
    }
    else {
      iVar4 = EQUALRECT(0x1778,(int *)local_c + 7,(int)((ulong)local_c >> 0x10),&local_24);
      bVar6 = iVar4 == 0;
    }
    FUN_1248_084a((int)local_3c,unaff_SS);
    FUN_1248_084a((int)&local_24,unaff_SS);
    if (bVar6) {
      if (((*(byte *)&DAT_1628_0061 & 1) != 0) && (*local_c != 2)) {
        local_22 = local_22 + -0x10;
      }
      INTERSECTCLIPRECT(0x1778,local_1e,local_20,local_22,local_24);
    }
    piVar2 = (int *)local_c;
    uVar5 = 0x1778;
    if (*local_c != 2) {
      if (*local_c == 3) {
        uVar7 = GETWINDOWLONG(0x1778,0xfffc);
        local_4 = (int)((ulong)uVar7 >> 0x10);
        local_e = CALLWINDOWPROC(0x1778,param_1,(int)param_2,0x2b,((int *)local_c)[5],(int)uVar7);
        goto LAB_1248_0608;
      }
      if (*(char *)((int)(int *)local_c + 3) == -3) {
        puVar8 = (undefined4 *)FUN_1300_0c3e();
        local_4 = (int)((ulong)puVar8 >> 0x10);
        uVar5 = 0x1300;
        if (puVar8 != (undefined4 *)0x0) {
          iVar4 = (int)*puVar8;
          puVar1 = (undefined2 *)(iVar4 + 0x18);
          (*(code *)*puVar1)(0x1300,0,0,0,puVar8,*(undefined1 *)(iVar4 + 0x123));
        }
      }
      else {
        FUN_1248_0136((undefined4 *)CONCAT22(unaff_SS,&local_2c),
                      (undefined4 *)CONCAT22(unaff_SS,&local_14),
                      (uint *)CONCAT22(unaff_SS,&local_10),((int *)local_c)[1],local_18);
        if (local_14 == (code *)0x0) goto LAB_1248_0608;
        uVar3 = 0x1778;
        local_4 = GETDLGITEM(0x1778,piVar2[1]);
        uVar5 = uVar3;
        if ((*(byte *)(piVar2 + 3) & 1) != 0) {
          local_10 = local_10 & 0x7f;
          if (local_10 == 0) {
            (*(code *)local_14)(0x1778,piVar2[1],(int)local_18,(int)((ulong)local_18 >> 0x10),
                                param_3);
          }
          else if (local_10 == 0x40) {
            uVar3 = 0x1268;
            FUN_1268_0c5a((int *)CONCAT22(unaff_SS,&local_2c),(int *)local_14);
          }
          else if (local_10 == 0x20) {
            uVar7 = FUN_1010_010a((int)(code *)local_14,(int)((ulong)local_14 >> 0x10));
            if ((uint)uVar7 == 2) {
              uVar3 = 0x1778;
              DRAWICON((char *)s_iTime_1628_100d + 3,**(undefined2 **)local_14,0,0);
            }
            else if ((uint)uVar7 < 0x81) {
              uVar3 = 0x1368;
              FUN_1368_03e8((long *)local_14,&local_2c,unaff_SS);
            }
            else {
              uVar3 = 0x1368;
              FUN_1368_045c((int *)local_14,(ulong *)CONCAT22(unaff_SS,&local_2c));
            }
          }
          uVar5 = uVar3;
          if (local_4 != 0) {
            uVar5 = 0x1778;
            VALIDATERECT(uVar3,0,0,local_4,puVar9);
          }
        }
      }
    }
    uVar3 = CREATERECTRGN(uVar5,local_2e,local_30,local_32);
    FUN_1608_6fbe((int)local_18,(uint *)((ulong)local_18 >> 0x10));
    uVar5 = *(undefined2 *)&DAT_1628_0f82;
    SELECTCLIPRGN((uint *)&UINT_1628_1608,uVar3);
    DELETEOBJECT(0x1778,uVar3,uVar5,local_34);
  }
  else if (((param_2._2_2_ == 0x2c) && (*param_1 != 2)) && (*(char *)((int)piVar2 + 3) != -3)) {
    local_4 = param_1._2_2_;
    FUN_1248_0136((undefined4 *)CONCAT22(unaff_SS,&local_2c),
                  (undefined4 *)CONCAT22(unaff_SS,&local_14),(uint *)CONCAT22(unaff_SS,&local_10),
                  piVar2[1],local_18);
    piVar2[4] = (local_28 - (int)local_2c) + 1;
    piVar2[3] = (local_26 - local_2c._2_2_) + 1;
    if (*piVar2 == 3) {
      piVar2[4] = *(int *)&DAT_1628_007e;
    }
  }
LAB_1248_0608:
  FUN_1608_6fbe((int)local_1c,(uint *)((ulong)local_1c >> 0x10));
  *(undefined2 *)&DAT_1628_0b64 = local_8;
  return local_e;
}




/* ==== FUN_1580_0bcc @ 1580:0bcc ==== 
 * signature: long __stdcall16far FUN_1580_0bcc(undefined2 param_1, undefined2 param_2, undefined * param_3, int param_4, int * param_5)
 * body: 1580:0bcc-1580:0bee;1580:0bf0-1580:0c1c;1580:0c1e-1580:0dc0
 */

long __stdcall16far
FUN_1580_0bcc(undefined2 param_1,undefined2 param_2,undefined *param_3,int param_4,int *param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 local_22;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  int *local_16;
  int local_14;
  int local_10;
  int *local_e;
  int local_c;
  undefined4 local_a;
  int local_4;
  
  local_c = (int)((ulong)param_5 >> 0x10);
  piVar5 = (int *)param_5;
  if ((char)piVar5[0x1b] == '\0') {
    lVar7 = -0x7ffbffec;
  }
  else {
    *(undefined1 *)(piVar5 + 0x1b) = 0;
    puVar1 = (undefined2 *)((int)**(undefined4 **)(piVar5 + 10) + 0x48);
    lVar7 = (*(code *)*puVar1)();
    local_a._2_2_ = (uint)((ulong)lVar7 >> 0x10);
    uVar4 = local_a._2_2_ | (uint)lVar7;
    if (uVar4 == 0) {
      FUN_1580_230c((int *)CONCAT22(local_c,piVar5));
      uVar2 = FUN_1618_9f20((int)piVar5,local_c);
      lVar7 = CONCAT22(uVar4,uVar2);
      uVar2 = uVar4 | uVar2;
      if (uVar2 == 0) {
        local_a._2_2_ = uVar4;
        uVar4 = FUN_1618_a072(piVar5,local_c);
        lVar7 = CONCAT22(uVar2,uVar4);
        uVar4 = uVar2 | uVar4;
        if (uVar4 == 0) {
          local_1c = 0;
          local_1e = 0;
          local_18 = 0;
          local_1a = 0;
          local_14 = local_c;
          local_16 = piVar5;
          local_a._2_2_ = uVar2;
          if (piVar5[0x19] != 0 || piVar5[0x18] != 0) {
            iVar3 = FUN_1588_06e4((int *)piVar5[0xe],piVar5[0xf],(undefined *)0xa36c,
                                  (uint *)&UINT_1628_1618,&local_1e,unaff_SS);
            local_a._2_2_ = uVar4;
            if (uVar4 != 0 || iVar3 != 0) {
              return CONCAT22(uVar4,iVar3);
            }
          }
          uVar2 = 0;
          uVar4 = FUN_1618_c768((int)piVar5,local_c);
          lVar7 = CONCAT22(uVar2,uVar4);
          uVar4 = uVar2 | uVar4;
          if (uVar4 == 0) {
            local_a._2_2_ = uVar2;
            iVar3 = FUN_1588_06e4((int *)piVar5[0xe],piVar5[0xf],(undefined *)0xa396,
                                  (uint *)&UINT_1628_1618,&local_1e,unaff_SS);
            lVar7 = CONCAT22(uVar4,iVar3);
            if (uVar4 == 0 && iVar3 == 0) {
              puVar1 = (undefined2 *)((int)**(undefined4 **)(piVar5 + 10) + 0x50);
              local_a._2_2_ = uVar4;
              (*(code *)*puVar1)((uint *)&UINT_1628_1588,piVar5[10],piVar5[0xb]);
              uVar9 = local_a;
              if (param_4 != 0 || param_3 != (undefined *)0x0) {
                puVar6 = (undefined4 *)piVar5[0x14];
                local_4 = piVar5[0x15];
                if (local_4 != 0 || puVar6 != (undefined4 *)0x0) {
                  do {
                    local_e = piVar5;
                    iVar3 = local_4;
                    local_22 = (undefined4 *)CONCAT22(local_4,puVar6);
                    puVar1 = (undefined2 *)((int)*puVar6 + 0x4c);
                    puVar8 = (undefined4 *)
                             (*(code *)*puVar1)((uint *)&UINT_1628_1588,puVar6,local_4);
                    local_10 = (int)((ulong)puVar8 >> 0x10);
                    puVar1 = (undefined2 *)((int)*local_22 + 0x44);
                    uVar9 = (*(code *)*puVar1)((uint *)&UINT_1628_1588,puVar6,iVar3);
                    lVar7 = (*(code *)param_3)((uint *)&UINT_1628_1588,uVar9);
                    if (lVar7 != 0) {
                      return lVar7;
                    }
                    local_4 = local_10;
                    local_a = 0;
                    uVar9 = 0;
                    piVar5 = local_e;
                    puVar6 = (undefined4 *)puVar8;
                  } while (local_10 != 0 || (undefined4 *)puVar8 != (undefined4 *)0x0);
                }
              }
              *(undefined1 *)(piVar5 + 0x1a) = 1;
              if (piVar5[0x19] != 0 || piVar5[0x18] != 0) {
                puVar1 = (undefined2 *)((int)**(undefined4 **)(piVar5 + 0x18) + 0x20);
                local_a = uVar9;
                (*(code *)*puVar1)((uint *)&UINT_1628_1588,piVar5[0x18],piVar5[0x19]);
                puVar1 = (undefined2 *)((int)**(undefined4 **)(piVar5 + 0x18) + 8);
                (*(code *)*puVar1)((uint *)&UINT_1628_1588,piVar5[0x18],piVar5[0x19]);
                piVar5[0x19] = 0;
                piVar5[0x18] = 0;
              }
              lVar7 = 0;
            }
          }
        }
      }
    }
  }
  return lVar7;
}



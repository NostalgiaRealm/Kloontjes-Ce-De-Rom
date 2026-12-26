
/* ==== FUN_0040548f @ 0040548f ==== 
 * signature: undefined4 __stdcall FUN_0040548f(int * param_1)
 * body: 0040548f-004056bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0040548f(int *param_1)

{
  int iVar1;
  short sVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_EBP;
  short sVar7;
  int local_254 [70];
  byte local_13c [264];
  undefined1 local_34 [16];
  undefined4 local_24;
  uint *local_20;
  undefined4 local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  int local_5;
  undefined1 uStack_1;
  
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_5 = unaff_EBP << 8;
  sVar7 = 0;
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x18) == -1) {
    uVar6 = *(undefined4 *)(DAT_0052d490 + 0x7e);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(DAT_0052d490 + 0x7a);
    *(undefined4 *)(iVar1 + 0x38) = uVar6;
LAB_004056ac:
    uVar6 = FUN_004053f5(param_1);
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  else {
    FUN_0040526b(param_1);
    FUN_004b8955((byte *)**(undefined4 **)(*param_1 + 0x20),local_13c);
    puVar4 = FUN_0045db24(local_13c,local_254,0);
    if (puVar4 == (uint *)0x0) {
      uVar6 = FUN_004b8edb(local_254,local_13c,2,(undefined *)0xf,'\0',1);
      if ((char)uVar6 != '\0') goto LAB_0040553e;
      FUN_004957df(0x166,2,0,local_13c);
      FUN_00491407(*(uint **)(*param_1 + 0x14));
    }
    else {
LAB_0040553e:
      local_c = FUN_004038e9();
      if (local_c != (uint *)0x0) {
        local_24 = 0;
        local_20 = local_c;
        FUN_004037c2((int)local_34);
        FUN_0043acd3();
        uVar5 = 0x200002;
        local_10 = _DAT_005317a2;
        if (puVar4 != (uint *)0x0) {
          uVar5 = 0x240002;
        }
        cVar3 = FUN_0045bbe4((int *)0x0,local_254,uVar5,(int)puVar4);
        if (cVar3 == '\0') {
          FUN_00491407(*(uint **)(*param_1 + 0x14));
          if (DAT_0052e600 == 0) {
            sVar7 = 1;
          }
        }
        sVar2 = DAT_0052e600;
        _DAT_005317a2 = local_10;
        if ((sVar7 == 0) && (DAT_0052e600 == 0)) {
          local_10 = *(uint **)(DAT_0052e60a + 8);
          *(undefined4 *)(DAT_0052e60a + 8) = 0;
        }
        else if (DAT_0052e600 != 0) {
          DAT_0052e600 = 0;
          FUN_004957df(0x166,3,sVar2,local_13c);
          sVar7 = sVar2;
        }
        *(undefined4 *)(DAT_0052d490 + 0x72) = 0;
        FUN_00439350(DAT_0052e606);
        DAT_0052e606 = (uint *)0x0;
        DAT_0052e60a = 0;
        *(int **)(DAT_0052d490 + 0x76) = param_1;
        *(undefined4 *)(DAT_0052d490 + 0x86) = local_18;
        iVar1 = *param_1;
        uVar6 = *(undefined4 *)(DAT_0052d490 + 0x7e);
        *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(DAT_0052d490 + 0x7a);
        *(undefined4 *)(iVar1 + 0x38) = uVar6;
        if (*(int **)(DAT_0052d490 + 0x66) != (int *)0x0) {
          local_5 = CONCAT31(local_5._1_3_,
                             (char)((*(uint *)(**(int **)(DAT_0052d490 + 0x66) + 0xc) & 0x40) >> 6))
          ;
        }
        FUN_00403825((int)local_34);
        DAT_0052e606 = local_14;
        DAT_0052e60a = *local_14;
        *(uint **)(*param_1 + 0x18) = local_c;
        if (sVar7 == 0) {
          puVar4 = FUN_004049df(local_10,(char)local_5);
          *(uint **)(*param_1 + 0x1c) = puVar4;
          *(undefined1 *)(*param_1 + 0x48) = 1;
          goto LAB_004056ac;
        }
      }
    }
    uVar5 = FUN_0040526b(param_1);
    uVar5 = uVar5 & 0xffffff00;
  }
  return uVar5;
}




/* ==== FUN_0046088c @ 0046088c ==== 
 * signature: bool __stdcall FUN_0046088c(uint * param_1, int * param_2, uint param_3, int * param_4, undefined4 * param_5)
 * body: 0046088c-00460ff8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0046088c(uint *param_1,int *param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  short sVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  byte bVar11;
  byte local_150 [261];
  char local_4b;
  undefined8 uStack_48;
  short local_40;
  undefined4 local_3e;
  undefined4 local_3a;
  uint local_30;
  short local_2c [10];
  int local_18;
  undefined8 local_14;
  undefined2 local_c;
  short sStack_a;
  char local_7;
  char cStack_6;
  char cStack_5;
  
  DAT_0052e61c = 10;
  puVar9 = (undefined4 *)0x0;
  DAT_0052e600 = 0;
  local_18 = 0;
  local_14._4_4_ = CONCAT13('\x01' - (param_5 == (undefined4 *)0x0),local_14._4_3_);
  local_4b = '\x01' - ((param_3 & 0x100000) == 0);
  local_7 = '\x01' - ((param_3 & 0x400000) == 0);
  cStack_6 = '\x01' - ((param_3 & 0x800000) == 0);
  uVar5 = FUN_004b91c0(param_2);
  if ((((char)uVar5 == '\0') || ((short)param_2[2] != 0)) &&
     (uVar5 = FUN_004b9c35(param_2,param_4), (char)uVar5 != '\0')) {
    cStack_5 = '\x01';
  }
  else {
    cStack_5 = '\0';
  }
  DAT_00532358 = 1;
  if (local_14._7_1_ == '\0') {
    if ((cStack_5 != '\0') && (*param_1 != 0)) {
      uVar5 = FUN_00460851(*param_1);
      cVar2 = (char)uVar5;
      goto joined_r0x0046094f;
    }
  }
  else {
    uVar5 = FUN_00460851((int)param_5);
    cVar2 = (char)uVar5;
joined_r0x0046094f:
    if (cVar2 == '\0') goto LAB_00460d40;
  }
  FUN_00420d6f(0x7fffffff);
  FUN_004287ea(&DAT_0053182e);
  FUN_004605c8(param_4);
  if ((param_5 == (undefined4 *)0x0) && (local_4b == '\0')) {
    FUN_0050191f('\x01',(undefined1 *)0x0);
  }
  FUN_0046069f(local_2c,1,(-(uint)(cStack_6 == '\0') & 0xfffffffe) + 3);
  sStack_a = 1;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      iVar1 = sStack_a * 0x18 + -4 + *(int *)*DAT_0052d490;
      if ((*(char *)(iVar1 + 0x14) == '\0') || (cStack_6 != '\0')) {
        FUN_0046069f(&local_40,sStack_a,0);
        FUN_00462ae5(*(int **)(*(short *)(iVar1 + 0xc) * 0x168 + -0x13e + *DAT_0052a134),local_3e,
                     local_3a);
        *(undefined2 *)(iVar1 + 0x10) = local_3e._2_2_;
        *(undefined2 *)(iVar1 + 0x12) = local_3a._2_2_;
      }
      sStack_a = sStack_a + 1;
    } while (sStack_a <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  if (*(short *)(DAT_0052d490 + 0x12) == -1) {
LAB_00460a46:
    if (local_14._7_1_ != '\0') goto LAB_00460a4c;
LAB_00460a58:
    if (*param_1 != 0) {
      if (cStack_5 != '\0') {
        DAT_0052e61c = 0x5a;
        local_c = 1;
        sStack_a = 0;
        FUN_0045ebca((undefined4 *)*param_1);
        if (DAT_0052e600 == 0) {
          DAT_0052e61c = 0x5d;
          FUN_0045ed2b((undefined4 *)*param_1,local_2c);
          if (DAT_0052e600 == 0) {
            DAT_0052e61c = 100;
            FUN_00460431((undefined4 *)*param_1,local_2c,local_4b,local_7,1,'\x01');
            if (DAT_0052e600 == 0) {
              DAT_0052e61c = 0x6e;
              if ((short)param_1[2] < 0x4c7) {
                FUN_0045f4fe(*param_1,(int)local_2c,'\x01');
              }
              else {
                FUN_0045f2b8('\x01',*param_1,(int)local_2c);
              }
              if (DAT_0052e600 == 0) {
                if ((short)param_1[2] < 0x4c6) {
                  FUN_0045d44c((undefined4 *)*param_1,0x56574346,0x400);
                }
                DAT_0052e61c = 0x78;
                DAT_0052e600 = FUN_0045d2b2((undefined4 *)*param_1);
              }
            }
          }
        }
        goto LAB_00460d40;
      }
      DAT_0052e61c = 0x82;
      DAT_0052e600 = FUN_004df492(param_4,&local_18);
      if (DAT_0052e600 != 0) goto LAB_00460d40;
      puVar9 = FUN_00425c5c(0x4d563933,0);
      uVar3 = FUN_00426c61(*param_1);
      DAT_0052e600 = FUN_00424f16((int)puVar9,local_18,uVar3);
      if (DAT_0052e600 != 0) goto LAB_00460d40;
      goto LAB_00460c1b;
    }
    local_c = 0;
    sStack_a = 0;
    DAT_0052e600 = FUN_004df492(param_4,&local_30);
    if (local_30 == 0) goto LAB_00460d40;
    FUN_004df906(local_30);
    FUN_004df28a(local_30);
    puVar9 = FUN_0045ced5(param_4,&DAT_0052e600);
    if ((DAT_0052e600 != 0) || (puVar9 == (undefined4 *)0x0)) goto LAB_00460d40;
    uVar5 = FUN_00460779(param_1,puVar9,local_2c,local_4b,local_7,1,0);
    DAT_0052e600 = (short)uVar5;
    if (DAT_0052e600 != 0) goto LAB_00460d40;
  }
  else {
    if (local_14._7_1_ == '\0') {
      FUN_00459340();
      goto LAB_00460a46;
    }
LAB_00460a4c:
    puVar9 = param_5;
    if (*param_1 == 0) goto LAB_00460a58;
LAB_00460c1b:
    local_c = 2;
    sStack_a = 0;
    FUN_0045ebca((undefined4 *)*param_1);
    DAT_0052e61c = 0x85;
    FUN_0045ed2b((undefined4 *)*param_1,local_2c);
    if (DAT_0052e600 != 0) goto LAB_00460d40;
    DAT_0052e61c = 0x8c;
    DAT_0052e600 = FUN_004254de(*param_1,(int)puVar9);
    if (DAT_0052e600 != 0) goto LAB_00460d40;
    uVar5 = FUN_00426c6e((undefined4 *)*param_1);
    FUN_00426c7f(puVar9,uVar5);
    DAT_0052e61c = 0x96;
    FUN_00460431(puVar9,local_2c,local_4b,local_7,2,'\x01');
    if (DAT_0052e600 != 0) goto LAB_00460d40;
    if ((short)param_1[2] < 0x4c7) {
      DAT_0052e61c = 0xa0;
      FUN_0045f4fe(puVar9,(int)local_2c,'\x01');
    }
    else {
      DAT_0052e61c = 0xaa;
      FUN_0045f100((undefined4 *)*param_1,puVar9,(int)local_2c,'\x01',local_14._4_4_ >> 0x18);
    }
    if (DAT_0052e600 != 0) goto LAB_00460d40;
    if ((short)param_1[2] < 0x4c6) {
      FUN_0045d44c((undefined4 *)*param_1,0x56574346,0x400);
    }
    DAT_0052e61c = 0xbe;
    DAT_0052e600 = FUN_0045d2b2(puVar9);
    if ((DAT_0052e600 != 0) || (local_14._7_1_ != '\0')) goto LAB_00460d40;
    FUN_00426160(*param_1);
    FUN_00425ce6(*param_1);
  }
  *param_1 = (uint)puVar9;
  puVar9 = (undefined4 *)0x0;
LAB_00460d40:
  sVar7 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      iVar1 = sVar7 * 0x18 + -4 + *(int *)*DAT_0052d490;
      cVar2 = *(char *)(iVar1 + 0x14);
      if ((cVar2 == '\0') || ((cStack_6 != '\0' && (cVar2 == '\0')))) {
        puVar6 = (undefined4 *)*param_1;
        if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
          puVar6 = puVar9;
        }
        FUN_0049080b(DAT_0052e602,*(int *)(*(short *)(iVar1 + 0xc) * 0x168 + -0x144 + *DAT_0052a134)
                     ,puVar6,CONCAT22(sStack_a,local_c),DAT_0052e600);
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  if (DAT_0052e600 == 0) {
    FUN_0045f1ff((int)local_2c);
    if (local_14._7_1_ == '\0') {
      FUN_00459355((short *)(DAT_0052d490 + 0x12));
    }
    sVar7 = 1;
    FUN_00459380(param_4,local_150);
    if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
      do {
        iVar8 = sVar7 * 0x18;
        iVar1 = *(int *)*DAT_0052d490;
        puVar9 = (undefined4 *)(*(short *)(iVar1 + 8 + iVar8) * 0x168 + -0x148 + *DAT_0052a134);
        if (*(char *)(iVar1 + 0x10 + iVar8) == '\0') {
          *puVar9 = *(undefined4 *)(*(short *)(iVar1 + 0x20) * 0x168 + -0x148 + *DAT_0052a134);
          *(undefined2 *)(puVar9 + 2) = 0x4c7;
          FUN_00502f5f(*(uint **)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar8) * 0x168 + -0x22 +
                                 *DAT_0052a134));
          FUN_00502f5f(*(uint **)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar8) * 0x168 + -0x1e +
                                 *DAT_0052a134));
          puVar9 = FUN_00434e57(local_150);
          *(undefined4 **)
           (*(short *)(*(int *)*DAT_0052d490 + 8 + iVar8) * 0x168 + -0x22 + *DAT_0052a134) = puVar9;
          puVar9 = FUN_00434e57(local_150);
          *(undefined4 **)
           (*(short *)(*(int *)*DAT_0052d490 + 8 + iVar8) * 0x168 + -0x1e + *DAT_0052a134) = puVar9;
          *(undefined2 *)
           (*(short *)(*(int *)*DAT_0052d490 + 8 + iVar8) * 0x168 + 0x10 + *DAT_0052a134) = 2;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 <= *(short *)(*(int *)*DAT_0052d490 + 8));
    }
  }
  else {
    puVar6 = (undefined4 *)*param_1;
    if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
      puVar6 = puVar9;
    }
    FUN_0045eedc(puVar6,(int)local_2c);
    if ((puVar9 != (undefined4 *)0x0) && (local_14._7_1_ == '\0')) {
      local_18 = FUN_00426cc7((int)puVar9);
      if (cStack_5 == '\0') {
        FUN_004df906(local_18);
      }
      else {
        FUN_004df581(local_18,0);
      }
      FUN_00426160((uint)puVar9);
      FUN_00425ce6((uint)puVar9);
    }
  }
  DAT_005334e0 = DAT_0052e600;
  uStack_48 = FUN_004352ed();
  local_14._0_4_ = (undefined4)uStack_48;
  uVar4 = FUN_004dc388((ushort *)&DAT_005318be);
  if ((char)uVar4 == '\0') {
    local_14._0_4_ = DAT_005318be;
    local_14._4_4_ = _DAT_005318c2;
    FUN_00500465((short *)&local_14);
    FUN_00500465((short *)((int)&local_14 + 4));
    bVar11 = 7;
    puVar10 = &local_14;
  }
  else {
    bVar11 = 3;
    puVar10 = &uStack_48;
  }
  FUN_004655e0(0x5317f8,(undefined4 *)puVar10,bVar11);
  DAT_0052e600 = 0;
  DAT_00532358 = 0;
  return DAT_005334e0 == 0;
}



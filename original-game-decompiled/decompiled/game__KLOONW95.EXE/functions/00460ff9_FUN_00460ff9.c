
/* ==== FUN_00460ff9 @ 00460ff9 ==== 
 * signature: bool __stdcall FUN_00460ff9(undefined4 param_1, short param_2, int * param_3, uint param_4, int * param_5, undefined4 * param_6)
 * body: 00460ff9-00461581
 */

bool FUN_00460ff9(undefined4 param_1,short param_2,int *param_3,uint param_4,int *param_5,
                 undefined4 *param_6)

{
  uint *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte local_138 [261];
  char local_33;
  undefined4 uStack_30;
  uint local_2c;
  int local_28;
  short local_24;
  undefined4 local_22;
  undefined4 local_1e;
  int local_1a;
  int local_10;
  uint local_c;
  int local_8;
  
  puVar6 = (undefined4 *)0x0;
  DAT_0052e600 = 0;
  local_8 = 0;
  uStack_30 = FUN_0045c277(param_1);
  DAT_0052e61c = 0xf;
  DAT_00532358 = 1;
  local_c = (uint)(param_6 != (undefined4 *)0x0);
  puVar1 = (uint *)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x148 +
                   *DAT_0052a134);
  local_33 = '\x01' - ((param_4 & 0x100000) == 0);
  uVar4 = FUN_004b91c0(param_3);
  if ((((char)uVar4 == '\0') || ((short)param_3[2] != 0)) &&
     (uVar4 = FUN_004b9c35(param_3,param_5), (char)uVar4 != '\0')) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  if (local_c == 0) {
    if ((local_10 != 0) && (*puVar1 != 0)) {
      uVar4 = FUN_00460851(*puVar1);
      cVar2 = (char)uVar4;
      goto joined_r0x004610cc;
    }
  }
  else {
    uVar4 = FUN_00460851((int)param_6);
    cVar2 = (char)uVar4;
joined_r0x004610cc:
    if (cVar2 == '\0') goto LAB_004613a6;
  }
  FUN_00420d6f(0x7fffffff);
  FUN_0046069f(&local_24,param_2,0);
  FUN_00462ae5(*(int **)((int)puVar1 + 10),local_22,local_1e);
  if ((local_c == 0) || (puVar6 = param_6, *puVar1 == 0)) {
    if (*puVar1 != 0) {
      if (local_10 != 0) {
        DAT_0052e61c = 0x5f;
        local_28 = 1;
        FUN_0045ed2b((undefined4 *)*puVar1,&local_24);
        if (DAT_0052e600 == 0) {
          DAT_0052e61c = 0x69;
          FUN_00460431((undefined4 *)*puVar1,&local_24,local_33,'\0',1,'\0');
          if (DAT_0052e600 == 0) {
            DAT_0052e61c = 0x73;
            if ((short)puVar1[2] < 0x4c7) {
              FUN_0045f4fe(*puVar1,(int)&local_24,'\0');
            }
            else {
              FUN_0045f2b8('\x01',*puVar1,(int)&local_24);
            }
            if (DAT_0052e600 == 0) {
              if ((short)puVar1[2] < 0x4c6) {
                FUN_0045d44c((undefined4 *)*puVar1,0x56574346,local_1a);
              }
              DAT_0052e61c = 0x7d;
              DAT_0052e600 = FUN_0045d2b2((undefined4 *)*puVar1);
            }
          }
        }
        goto LAB_004613a6;
      }
      DAT_0052e61c = 0x87;
      DAT_0052e600 = FUN_004df492(param_5,&local_8);
      if (DAT_0052e600 != 0) goto LAB_004613a6;
      puVar6 = FUN_00425c5c(0x4d433935,0);
      uVar3 = FUN_00426c61(*puVar1);
      DAT_0052e600 = FUN_00424f16((int)puVar6,local_8,uVar3);
      if (DAT_0052e600 != 0) goto LAB_004613a6;
      goto LAB_004612a6;
    }
    local_28 = 0;
    DAT_0052e600 = FUN_004df492(param_5,&local_2c);
    if (DAT_0052e600 != 0) goto LAB_004613a6;
    FUN_004df906(local_2c);
    FUN_004df28a(local_2c);
    puVar6 = FUN_0045cf66(param_5,&DAT_0052e600);
    if ((DAT_0052e600 != 0) || (puVar6 == (undefined4 *)0x0)) goto LAB_004613a6;
    uVar4 = FUN_00460779(puVar1,puVar6,&local_24,local_33,'\0',0,0);
    DAT_0052e600 = (short)uVar4;
    if (DAT_0052e600 != 0) goto LAB_004613a6;
  }
  else {
LAB_004612a6:
    local_28 = 2;
    FUN_0045ed2b((undefined4 *)*puVar1,&local_24);
    DAT_0052e61c = 0x91;
    DAT_0052e600 = FUN_004254de(*puVar1,(int)puVar6);
    if (DAT_0052e600 != 0) goto LAB_004613a6;
    uVar4 = FUN_00426c6e((undefined4 *)*puVar1);
    FUN_00426c7f(puVar6,uVar4);
    DAT_0052e61c = 0x9b;
    FUN_00460431(puVar6,&local_24,local_33,'\0',2,'\0');
    if (DAT_0052e600 != 0) goto LAB_004613a6;
    if ((short)puVar1[2] < 0x4c7) {
      DAT_0052e61c = 0xa5;
      FUN_0045f4fe(puVar6,(int)&local_24,'\0');
    }
    else {
      DAT_0052e61c = 0xaf;
      FUN_0045f100((undefined4 *)*puVar1,puVar6,(int)&local_24,'\0',local_c);
    }
    if (DAT_0052e600 != 0) goto LAB_004613a6;
    if ((short)puVar1[2] < 0x4c6) {
      FUN_0045d44c((undefined4 *)*puVar1,0x56574346,local_1a);
    }
    DAT_0052e61c = 0xc3;
    DAT_0052e600 = FUN_0045d2b2(puVar6);
    if ((DAT_0052e600 != 0) || (local_c != 0)) goto LAB_004613a6;
    FUN_00426160(*puVar1);
    FUN_00425ce6(*puVar1);
  }
  *puVar1 = (uint)puVar6;
  puVar6 = (undefined4 *)0x0;
LAB_004613a6:
  puVar5 = (undefined4 *)*puVar1;
  if ((undefined4 *)*puVar1 == (undefined4 *)0x0) {
    puVar5 = puVar6;
  }
  FUN_0049080b(DAT_0052e602,puVar1[1],puVar5,local_28,DAT_0052e600);
  if (DAT_0052e600 == 0) {
    FUN_0045f1ff((int)&local_24);
    FUN_00502f6f((undefined4 *)
                 (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + *DAT_0052a134 +
                 -0x22));
    FUN_00502f6f((undefined4 *)
                 (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + *DAT_0052a134 +
                 -0x1e));
    FUN_00459380(param_5,local_138);
    puVar6 = FUN_00434e57(local_138);
    *(undefined4 **)
     (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x22 + *DAT_0052a134) =
         puVar6;
    puVar6 = FUN_00434e57(local_138);
    *(undefined4 **)
     (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x1e + *DAT_0052a134) =
         puVar6;
    *(undefined2 *)
     (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0x10 + *DAT_0052a134) = 2;
    *(undefined2 *)
     (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x140 + *DAT_0052a134) =
         0x4c7;
  }
  else {
    puVar5 = (undefined4 *)*puVar1;
    if ((undefined4 *)*puVar1 == (undefined4 *)0x0) {
      puVar5 = puVar6;
    }
    FUN_0045eedc(puVar5,(int)&local_24);
    if ((puVar6 != (undefined4 *)0x0) && (local_c == 0)) {
      local_8 = FUN_00426cc7((int)puVar6);
      if (local_10 == 0) {
        FUN_004df906(local_8);
      }
      else {
        FUN_004df581(local_8,0);
      }
      FUN_00426160((uint)puVar6);
      FUN_00425ce6((uint)puVar6);
    }
  }
  DAT_005334e0 = DAT_0052e600;
  DAT_0052e600 = 0;
  FUN_0045c277(uStack_30);
  DAT_00532358 = 0;
  return DAT_005334e0 == 0;
}



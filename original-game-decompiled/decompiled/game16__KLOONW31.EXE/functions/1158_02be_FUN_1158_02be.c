
/* ==== FUN_1158_02be @ 1158:02be ==== 
 * signature: undefined __stdcall16far FUN_1158_02be(undefined2 param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 1158:02be-1158:03a2;1158:03a4-1158:047c;1158:047e-1158:058f
 */

void __stdcall16far
FUN_1158_02be(undefined2 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined2 uVar8;
  char *unaff_CS;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 local_16 [4];
  undefined4 local_e;
  undefined2 local_a;
  int *local_6;
  undefined4 *local_4;
  
  puVar3 = param_4;
  local_a = DAT_1628_0f3c;
  DAT_1628_0f3c = 0;
  uVar8 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  if (*(long *)((int)DAT_1628_2b18 + 0x60) == 0) {
    if (*(long *)((int)DAT_1628_2b18 + 100) != 0) {
      puVar2 = (undefined4 *)param_4;
      uVar8 = param_4._2_2_;
      FUN_1090_02b0(*param_4);
      FUN_11f8_05e4(*(undefined2 *)puVar3,*(undefined2 *)((int)puVar2 + 6));
      FUN_11f8_05e4((int)puVar2[1],(int)((ulong)puVar2[1] >> 0x10));
      FUN_11f8_05e4(*(undefined2 *)(puVar2 + 1),*(undefined2 *)((int)puVar2 + 2));
      uVar1 = *puVar3;
      unaff_CS = (char *)&DAT_1628_11f8;
      FUN_11f8_05e4((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    }
  }
  else {
    FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,local_16),(undefined2 *)param_4);
    iVar4 = CREATERECTRGNINDIRECT();
    unaff_CS = (char *)0x1350;
    FUN_1350_1298(iVar4);
  }
  if (-1 < *(int *)((int)DAT_1628_2b18 + 0x42)) {
    uVar8 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar4 = (int)DAT_1628_0f7e;
    if (((*(int *)(iVar4 + 0x102) != 0) && (*(int *)(iVar4 + 0xe6) == 0)) &&
       (*(int *)(iVar4 + 0xe8) == 0)) {
      if (DAT_1628_11cc == 0) {
        iVar5 = *(int *)(iVar4 + 0x36);
      }
      else {
        iVar5 = 0xd;
      }
      if (*(int *)(iVar4 + 0x38) != iVar5) {
        if (DAT_1628_11cc == 0) {
          *(undefined2 *)(iVar4 + 0x38) = *(undefined2 *)(iVar4 + 0x36);
        }
        else {
          *(undefined2 *)(iVar4 + 0x38) = 0xd;
        }
        unaff_CS = (char *)0x1778;
        SETROP2();
      }
      uVar8 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar4 = (int)DAT_1628_0f7e;
      if (*(int *)(iVar4 + 0x3a) != *(int *)(iVar4 + 0x3e)) {
        *(undefined2 *)(iVar4 + 0x3e) = *(undefined2 *)(iVar4 + 0x3a);
        unaff_CS = (char *)0x1778;
        SETBKMODE();
      }
      uVar8 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar4 = (int)DAT_1628_0f7e;
      if (((*(int *)(iVar4 + 0x32) == 1) && (*(int *)(iVar4 + 0x34) == 1)) &&
         (((*(int *)(iVar4 + 0x36) == 10 && ((*(byte *)(iVar4 + 0xe2) & 1) != 0)) ||
          (DAT_1628_0f82 == DAT_1628_0d42)))) {
        if ((DAT_1628_0f08 == 0) || (DAT_1628_0f82 == DAT_1628_0d42)) {
          if (*(int *)(iVar4 + 0x40) != 0) {
            unaff_CS = (char *)s__C_FILE_INFO__1628_11fe + 2;
            FUN_1200_051c();
          }
          param_2 = CONCAT22(param_2._2_2_ + -1,(undefined2)param_2);
          param_3 = param_3 + -1;
          MOVETO(unaff_CS,(undefined2)param_2,param_1);
          LINETO(0x1778,param_2);
          LINETO(0x1778,param_3,param_2._2_2_);
          LINETO(0x1778,param_3,param_1);
          LINETO(0x1778,(undefined2)param_2,param_1);
        }
        else {
          FUN_1070_0416(1,0);
          FUN_1158_01cc((undefined4 *)&param_1,unaff_SS);
          piVar6 = (int *)0xde50;
          piVar7 = (int *)&DAT_1628_27c4;
          uVar8 = 0x1070;
          do {
            uVar9 = uVar8;
            if (*piVar7 != 0) {
              uVar9 = 0x1778;
              PATBLT(uVar8,0x65,0xa5,piVar6[3] - piVar6[1],piVar6[2] - *piVar6,piVar6[1],*piVar6);
            }
            piVar6 = piVar6 + 4;
            piVar7 = piVar7 + 1;
            uVar8 = uVar9;
          } while (piVar7 < (int *)&DAT_1628_27cc);
        }
      }
      else {
        if (*(char *)(iVar4 + 0x109) != '\0') {
          local_e = *(undefined4 *)(iVar4 + 0x32);
          *(undefined2 *)(iVar4 + 0x32) = 1;
          uVar8 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
          *(undefined2 *)((int)DAT_1628_0f7e + 0x34) = *(undefined2 *)((int)DAT_1628_0f7e + 0x32);
        }
        FUN_1070_0416(1,0);
        if ((*(byte *)((int)DAT_1628_0f7e + 0x41) & 0x80) == 0) {
          FUN_1060_0950();
        }
        FUN_1158_01cc((undefined4 *)&param_1,unaff_SS);
        if ((*DAT_1628_2a44 & 0x80) != 0) {
          local_4 = (undefined4 *)0xde50;
          local_6 = (int *)&DAT_1628_27c4;
          do {
            if (*local_6 != 0) {
              FUN_1088_021e((int)*local_4,(int)((ulong)*local_4 >> 0x10),(int)local_4[1],
                            (int)((ulong)local_4[1] >> 0x10),-1,*(int *)((int)DAT_1628_0f7e + 0x36))
              ;
            }
            local_4 = local_4 + 2;
            local_6 = local_6 + 1;
          } while (local_6 < (int *)&DAT_1628_27cc);
        }
        uVar8 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
        if (*(char *)((int)DAT_1628_0f7e + 0x109) != '\0') {
          *(undefined4 *)((int)DAT_1628_0f7e + 0x32) = local_e;
        }
      }
    }
  }
  DAT_1628_0f3c = local_a;
  return;
}



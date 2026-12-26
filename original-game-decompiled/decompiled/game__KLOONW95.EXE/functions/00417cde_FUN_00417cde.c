
/* ==== FUN_00417cde @ 00417cde ==== 
 * signature: undefined __stdcall FUN_00417cde(int * param_1, int * param_2, uint * param_3, char param_4, int param_5)
 * body: 00417cde-00417e12
 */

void FUN_00417cde(int *param_1,int *param_2,uint *param_3,char param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  size_t sVar3;
  uint uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  bool bVar6;
  uint local_24 [6];
  int local_c;
  undefined2 local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_0041775e(*param_1,0xd,local_24,0);
  iVar1 = *param_1;
  if (param_3 == (uint *)0x0) {
    bVar6 = true;
    sVar3 = CONCAT22(sStack_6,local_8);
  }
  else {
    if (param_5 == 2) {
      sVar3 = FUN_005038a0(param_3);
    }
    else {
      sVar3 = FUN_00503542((int)param_3);
    }
    bVar6 = sVar3 == 0;
  }
  if (bVar6) {
    DAT_0052e600 = FUN_00421c41(param_2,local_24[0],*(int *)(iVar1 + 4));
  }
  else {
    piVar5 = (int *)(iVar1 + 4);
    local_c = FUN_00421c0c(param_2,local_24[0],*piVar5);
    if (local_c == -1) {
      DAT_0052e600 = 0x10;
    }
    else {
      if (param_5 == 2) {
        FUN_005038de(param_3);
      }
      else {
        bVar2 = FUN_004a82a9((int)param_3);
        sStack_6 = (short)(char)bVar2;
      }
      uVar4 = FUN_00421c6d(param_2,local_c,sVar3);
      DAT_0052e600 = (short)uVar4;
      if (DAT_0052e600 == 0) {
        FUN_0040a606(0,local_24[0],*piVar5,sVar3,(byte *)*param_3);
        DAT_0052e600 = FUN_00421cfa(param_2,(undefined1 *)*param_3,sVar3);
        FUN_00421d8b(param_2);
        FUN_0040a606(1,local_24[0],*piVar5,sVar3,(byte *)*param_3);
      }
      if (param_5 == 2) {
        FUN_00503904(param_3);
      }
      else {
        FUN_004a82d5((int)param_3,(byte)sStack_6);
      }
      if (param_4 != '\0') {
        if (param_5 == 2) {
          FUN_00502f5f(param_3);
        }
        else {
          FUN_0050351c(param_3);
        }
      }
    }
  }
  return;
}



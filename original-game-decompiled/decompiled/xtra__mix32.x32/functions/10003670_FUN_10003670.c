
/* ==== FUN_10003670 @ 10003670 ==== 
 * signature: int __stdcall FUN_10003670(int * param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 10003670-100037b6
 */

/* WARNING: Removing unreachable block (ram,0x1000379e) */

int FUN_10003670(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  short sVar1;
  code *pcVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  char local_80 [44];
  undefined1 auStack_54 [20];
  uint local_40 [16];
  
  iVar9 = 0;
  iVar4 = FUN_100087c0(param_3,(int *)&DAT_1001b478);
  iVar7 = iVar9;
  if (iVar4 != 0) {
    piVar5 = FUN_1000c040(param_1);
    if (piVar5 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar4 = *param_4;
      if (iVar4 != 0) {
        iVar6 = (**(code **)(*piVar5 + 0x14))(piVar5,3,local_40,4,s__rt___FormatValue___1001c010);
        if (iVar6 != 0) {
          local_40[0] = 0;
        }
        sVar3 = (short)local_40[0];
        local_40[0] = local_40[0] & 0xffffff00;
        psVar8 = (short *)param_4[1];
        do {
          if (iVar4 == 0) goto LAB_10003704;
          sVar1 = *psVar8;
          psVar8 = psVar8 + 1;
          iVar4 = iVar4 + -1;
        } while (sVar1 != sVar3);
      }
      local_40[0] = CONCAT31(local_40[0]._1_3_,1);
LAB_10003704:
      if ((char)local_40[0] != '\0') {
        pcVar2 = *(code **)(*piVar5 + 0x14);
        local_80[0] = '\0';
        (*pcVar2)(piVar5,9,local_80,0x40,&DAT_1001c000);
        auStack_54[0] = 0;
        (*pcVar2)(piVar5,9,auStack_54,0x40,s_Format_1001c068);
        iVar7 = FUN_10003910((int *)param_4[2],local_80,(char *)0x1);
        if ((iVar7 == 0) && (iVar7 = (*(code *)param_4[3])(0,param_4[4]), iVar7 == 0)) {
          (**(code **)(iRam00000000 + 8))(0);
          iVar7 = iVar9;
        }
      }
    }
  }
  return iVar7;
}




/* ==== FUN_00472dcf @ 00472dcf ==== 
 * signature: short __stdcall FUN_00472dcf(int param_1, int param_2, short * param_3, char param_4)
 * body: 00472dcf-00472ea9
 */

short FUN_00472dcf(int param_1,int param_2,short *param_3,char param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  uint *local_c;
  undefined2 local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sStack_6 = DAT_005349bc;
  sVar2 = 0;
  sVar1 = FUN_00482c94(DAT_005349a2);
  if (-1 < sVar1) {
    FUN_00472d85(sVar1,&sStack_6,&local_8);
    sVar2 = FUN_00472b1a(param_1,param_2,sVar1,&local_c,param_4);
    if ((sVar2 == 0) && (local_c != (uint *)0x0)) {
      iVar3 = FUN_005038a0(local_c);
      if (0 < iVar3) {
        uVar4 = FUN_004729e4(param_1,*(int *)(*local_c + 0x20));
        sVar2 = (short)uVar4;
        if (sVar2 == 0) {
          FUN_00502f5f(DAT_005349ae);
          *(uint **)(sVar1 * 0x16 + 0x1e + *DAT_005349a2) = local_c;
          DAT_005349ae = local_c;
          FUN_00472d20(local_c);
          sVar2 = FUN_00472901(param_1,*(int *)(*local_c + 0x1c));
        }
      }
    }
  }
  *param_3 = sVar1;
  FUN_00472db8(sStack_6,local_8);
  return sVar2;
}



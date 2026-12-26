
/* ==== FUN_00485018 @ 00485018 ==== 
 * signature: undefined __stdcall FUN_00485018(char param_1)
 * body: 00485018-00485125
 */

void FUN_00485018(char param_1)

{
  uint *puVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  byte local_114 [264];
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if ((short)DAT_00534982 < 1) {
    FUN_004816f0(10);
  }
  else {
    piVar5 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    if (*piVar5 == 1) {
      *piVar5 = 0;
      puVar1 = (uint *)piVar5[1];
      sVar2 = FUN_00484ca4(puVar1);
      if (sVar2 < 0) {
        puVar3 = (undefined4 *)FUN_0049bda7(puVar1);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_004816f0(0x22);
          FUN_00502f5f(puVar1);
          FUN_00502f5f((uint *)0x0);
          return;
        }
        FUN_004821a8(puVar3,local_114);
        uVar4 = FUN_0049ad46(local_114,(int *)&local_c,&local_6);
        if ((char)uVar4 == '\0') {
          local_6 = 3;
          local_c = (uint *)0x0;
        }
        sVar2 = FUN_00484d1e((int)local_c,local_6,(int)puVar1,(int)puVar3,param_1,0);
        if ((param_1 != '\0') &&
           (FUN_00484fda((int)local_114,CONCAT22((short)((uint)puVar1 >> 0x10),sVar2)),
           (char)uVar4 != '\0')) {
          FUN_0049ad2d(local_c,local_6,sVar2);
        }
      }
      else {
        FUN_00502f5f(puVar1);
      }
      if (DAT_00534a02 == 0) {
        FUN_00482f0c((int *)0x0);
      }
    }
    else {
      FUN_004816f0(10);
    }
  }
  return;
}



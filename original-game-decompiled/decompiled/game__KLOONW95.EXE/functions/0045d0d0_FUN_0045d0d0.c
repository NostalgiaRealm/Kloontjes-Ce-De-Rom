
/* ==== FUN_0045d0d0 @ 0045d0d0 ==== 
 * signature: short __stdcall FUN_0045d0d0(int * param_1, int * param_2, int param_3, char param_4)
 * body: 0045d0d0-0045d23d
 */

short FUN_0045d0d0(int *param_1,int *param_2,int param_3,char param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  short unaff_BX;
  int iVar8;
  int local_c;
  int *local_8;
  
  sVar3 = 0;
  puVar4 = (uint *)*param_1;
  iVar8 = 0;
  local_8 = (int *)0x0;
  if ((puVar4 == (uint *)0x0) || (cVar1 = FUN_0042620e((int)puVar4), cVar1 == '\0')) {
LAB_0045d112:
    if (puVar4 == (uint *)0x0) {
      if ((param_3 == 0) &&
         (FUN_0045d862(DAT_00531a3a,param_2,(undefined4 *)0x0,&local_c,0), local_c != 0)) {
        local_8 = (int *)FUN_00426cc7(local_c);
        iVar8 = FUN_00425acb(local_c);
      }
      sVar3 = FUN_004df492(param_2,&local_8);
      if (sVar3 != 0) goto LAB_0045d203;
      FUN_004df6b1((int)local_8,param_4);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      puVar4 = FUN_00425c5c(iVar8,0);
      if (puVar4 == (uint *)0x0) {
        FUN_004df28a((uint)local_8);
        sVar3 = -0x6c;
        goto LAB_0045d203;
      }
    }
    uVar5 = FUN_0042621b(puVar4,(int)local_8);
    sVar3 = (short)uVar5;
    if (sVar3 == 0) {
      iVar8 = FUN_00426b9c((int)puVar4,0x4b45592a);
      if (iVar8 == -1) {
        puVar6 = (uint *)0x0;
      }
      else {
        puVar6 = FUN_00422533((int)puVar4,iVar8);
      }
      if (puVar6 == (uint *)0x0) {
        sVar3 = 0xc;
        goto LAB_0045d203;
      }
      FUN_00426c7f(puVar4,puVar6);
      goto LAB_0045d1cd;
    }
  }
  else {
    sVar2 = FUN_00426c8c((int)puVar4,(undefined4 *)0x0);
    if (sVar2 == 6) {
      return unaff_BX;
    }
    if (sVar2 != 5) goto LAB_0045d112;
LAB_0045d1cd:
    if ((sVar3 == 0) && (cVar1 = FUN_0042620e((int)puVar4), cVar1 != '\0')) {
      uVar7 = FUN_0045cff7(puVar4);
      sVar3 = (short)uVar7;
    }
  }
  if (puVar4 != (uint *)0x0) {
    local_8 = (int *)FUN_00426cc7((int)puVar4);
  }
  if (local_8 != (int *)0x0) {
    FUN_004df7bf(local_8,param_2);
  }
LAB_0045d203:
  *param_1 = (int)puVar4;
  if (((puVar4 != (uint *)0x0) && (sVar3 != 0)) && (sVar3 != 0x1f6)) {
    DAT_0052e600 = sVar3;
    FUN_00426160((uint)puVar4);
    FUN_00425ce6((uint)puVar4);
    *param_1 = 0;
  }
  return unaff_BX;
}




/* ==== FUN_0044a2ce @ 0044a2ce ==== 
 * signature: int __stdcall FUN_0044a2ce(uint param_1, int * param_2)
 * body: 0044a2ce-0044a55a
 */

int FUN_0044a2ce(uint param_1,int *param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  int local_3c [10];
  undefined4 local_14;
  undefined4 local_10;
  size_t local_c;
  int local_8;
  
  puVar6 = (uint *)0x0;
  iVar5 = *param_2;
  local_8 = 0;
  local_14 = *(undefined4 *)(iVar5 + 0x12);
  uVar1 = *(undefined4 *)(iVar5 + 0x16);
  local_c = *(size_t *)(iVar5 + 0x1a);
  if (param_1._2_2_ == 0) {
    uVar3 = FUN_004161a3(0);
    param_1 = FUN_004159ea(uVar3,32000);
    local_10._2_2_ = (short)(param_1 >> 0x10);
    bVar7 = local_10._2_2_ == 0;
    local_10 = param_1;
    if (bVar7) {
      return -0x7ffbfffe;
    }
  }
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
      (0 < param_1._2_2_)) &&
     ((param_1._2_2_ <=
       *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                 *DAT_0052a134) &&
      (bVar7 = FUN_0041717c(param_1,0), CONCAT31(extraout_var,bVar7) == 0)))) {
    piVar4 = (int *)FUN_0041708d(param_1);
    puVar6 = (uint *)*piVar4;
    if (puVar6 != (uint *)0x0) {
      FUN_00414fb9(piVar4,0,'\0');
    }
    *piVar4 = 0;
    FUN_00413f49(param_1);
  }
  uVar3 = FUN_00415b5f(param_1);
  if ((char)uVar3 == '\0') {
    local_8 = -0x7ffbfffe;
  }
  else {
    piVar4 = (int *)FUN_0041708d(param_1);
    if (piVar4 == (int *)0x0) {
      local_8 = -0x7ffbf43b;
    }
    else {
      *(char *)((int)piVar4 + 0xe) = (char)uVar1;
      *piVar4 = (int)puVar6;
      if (puVar6 != (uint *)0x0) {
        FUN_004fb68f(puVar6,9,(void *)0x0,0);
        FUN_004fb68f(puVar6,10,(void *)0x0,0);
        FUN_004fb68f(puVar6,0xc,(void *)0x0,0);
        FUN_004fb68f(puVar6,0x10,(void *)0x0,0);
      }
      FUN_00421ae5(local_3c,param_2,local_14,(int)*(short *)(*param_2 + 0x10),local_c);
      FUN_00417704(param_1,0,local_3c,local_c);
      iVar5 = (int)*(short *)(*param_2 + 0x10) + local_c;
      FUN_00421ae5(local_3c,param_2,local_14,iVar5,*(int *)(*param_2 + 8) - iVar5);
      if (*(char *)((int)piVar4 + 0xe) == '\v') {
        puVar6 = FUN_00421e85(local_3c,0x53435249,0);
        FUN_00415085(piVar4,0,puVar6);
        FUN_00415085(piVar4,6,(uint *)0x0);
        FUN_00502f5f(puVar6);
      }
      else {
        puVar6 = FUN_00421e85(local_3c,0x6564694d,0);
        if (puVar6 != (uint *)0x0) {
          iVar5 = FUN_005038a0(puVar6);
          if (iVar5 == 0) {
            FUN_00502f5f(puVar6);
            puVar6 = (uint *)0x0;
          }
          if (puVar6 != (uint *)0x0) {
            FUN_00414e96(piVar4,(int)puVar6);
          }
        }
        puVar6 = FUN_00421e85(local_3c,0x6564694e,0);
        if (puVar6 != (uint *)0x0) {
          local_c = FUN_005038a0(puVar6);
          if (local_c != 0) {
            FUN_005038de(puVar6);
            FUN_00415053(piVar4,0x10,(void *)*puVar6,local_c);
            FUN_00503904(puVar6);
          }
          if (puVar6 != (uint *)0x0) {
            FUN_00502f5f(puVar6);
          }
        }
        FUN_00417704(param_1,3,local_3c,1);
      }
      if (DAT_0052e600 != 0) {
        if (DAT_0052e600 == 0x10) {
          DAT_0052e600 = 0;
        }
        else {
          local_8 = -0x7ffbf442;
        }
      }
      if (local_8 == 0) {
        *(byte *)((int)piVar4 + 0xd) = *(byte *)((int)piVar4 + 0xd) | 8;
      }
      uVar2 = 0x2005;
      if (*(char *)((int)piVar4 + 0xe) == '\v') {
        uVar2 = 0x3005;
      }
      FUN_004172e1(param_1,uVar2);
    }
  }
  return local_8;
}




/* ==== FUN_13e8_035c @ 13e8:035c ==== 
 * signature: int * __stdcall16far FUN_13e8_035c(int * param_1)
 * body: 13e8:035c-13e8:03f2;13e8:03f4-13e8:043c;13e8:043e-13e8:049e;13e8:04a0-13e8:04b4;13e8:04b6-13e8:04ce;13e8:04d0-13e8:04eb
 */

int * __stdcall16far FUN_13e8_035c(int *param_1)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined3 extraout_var;
  int iVar7;
  undefined2 unaff_SS;
  int *piVar8;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_4;
  
  uVar1 = ((int *)param_1)[4];
  if (uVar1 == 0x22) {
    piVar5 = FUN_1050_1856(param_1);
    return piVar5;
  }
  if (0x22 < uVar1) goto LAB_13e8_03be;
  cVar3 = (char)uVar1;
  if (cVar3 != '\x11') {
    if ('\x11' < cVar3) {
      if (cVar3 == '\x12') {
        iVar7 = ((int *)param_1)[5];
        local_4 = ((int *)param_1)[6];
        puVar6 = FUN_1010_0000(&local_12,(int)*(undefined4 *)((int *)param_1 + 0xb),
                               (int)((ulong)*(undefined4 *)((int *)param_1 + 0xb) >> 0x10));
        local_e = *puVar6;
        local_a = local_e;
        FUN_15c0_c952(param_1);
        *(undefined4 *)((int)*(undefined4 *)param_1 + 0x38) = 0;
        uVar4 = FUN_15c8_6090(local_a,iVar7,local_4,param_1);
        return (int *)(int *)CONCAT31(extraout_var,uVar4);
      }
      if (cVar3 == '\x13') {
        FUN_15c0_c952(param_1);
        piVar5 = (int *)FUN_15c8_610a((int *)param_1,param_1._2_2_);
        return piVar5;
      }
      if (cVar3 == '\x14') {
        piVar5 = (int *)FUN_15c8_6180((undefined4 *)(int *)param_1,param_1._2_2_);
        return piVar5;
      }
      if (cVar3 == '\x1d') {
        lVar2 = *(long *)((int *)param_1 + 5);
        ((int *)param_1)[0xd] = (int)(uint)(lVar2 == 1);
        ((int *)param_1)[0xe] = 0;
        return (int *)(uint)(lVar2 == 1);
      }
      goto LAB_13e8_03be;
    }
    if (cVar3 != '\0') {
      if (cVar3 == '\x04') {
        piVar8 = (int *)FUN_15c0_c952(param_1);
        if (*(long *)((int)*(undefined4 *)param_1 + 0x38) != 0) {
          return (int *)piVar8;
        }
        piVar5 = (int *)FUN_15c8_601c(*(long **)((int *)param_1 + 5),(int *)param_1,param_1._2_2_);
        return piVar5;
      }
      if ((char)(cVar3 + -0xd) == '\0') {
        *(undefined4 *)((int *)param_1)[5] = 0x42495444;
        iVar7 = 1;
        if (*(long *)((int *)param_1 + 0xb) == 0) {
          *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0x4f4c4544;
          iVar7 = 2;
        }
        *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + iVar7 * 4) = 0;
        return (int *)CONCAT11((char)(uVar1 >> 8),cVar3 + -0xd);
      }
      if (cVar3 == '\x0f') {
        FUN_13e8_0344(*(undefined4 *)param_1);
      }
      goto LAB_13e8_03be;
    }
  }
  *(undefined4 *)((int)*(undefined4 *)param_1 + 0x38) = 0;
  *(undefined4 *)((int)*(undefined4 *)param_1 + 0x3c) = 0;
LAB_13e8_03be:
  piVar8 = (int *)FUN_15c0_c952(param_1);
  return (int *)piVar8;
}



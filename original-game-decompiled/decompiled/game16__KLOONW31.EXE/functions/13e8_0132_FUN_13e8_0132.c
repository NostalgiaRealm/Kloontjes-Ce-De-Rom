
/* ==== FUN_13e8_0132 @ 13e8:0132 ==== 
 * signature: int * __stdcall16far FUN_13e8_0132(int * param_1)
 * body: 13e8:0132-13e8:0153;13e8:018c-13e8:01ce;13e8:01d0-13e8:0278;13e8:027a-13e8:02ca;13e8:02cc-13e8:0342
 */

int * __stdcall16far FUN_13e8_0132(int *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  undefined3 extraout_var;
  int *piVar7;
  
  switch(((int *)param_1)[4]) {
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    piVar6 = (int *)FUN_1040_074c(param_1);
    break;
  case 0xd:
    *(undefined4 *)((int *)param_1)[5] = 0x50494354;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0;
    piVar6 = (int *)param_1;
LAB_13e8_01bd:
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    return piVar6;
  case 0xe:
    ((int *)param_1 + 0xd)[0] = 0x4354;
    ((int *)param_1 + 0xd)[1] = 0x5049;
    return (int *)param_1;
  case 0x13:
    piVar6 = (int *)FUN_13e0_0ade((char)((int *)param_1)[5],1,0x50494354,
                                  (undefined2 *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x14),
                                  param_1);
    return piVar6;
  case 0x14:
    FUN_13e0_0d8e((undefined4 *)(int *)param_1,param_1._2_2_);
    bVar5 = FUN_15c0_f30a(0,*(int **)param_1);
    piVar6 = (int *)(int *)CONCAT31(extraout_var,bVar5);
    if (bVar5) {
      piVar6 = (int *)FUN_15c0_f342('\0',0,*(int **)param_1);
      return piVar6;
    }
    break;
  case 0x1a:
    piVar7 = (int *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x14);
    if (piVar7 != (int *)0x0) {
      piVar6 = (int *)((int *)param_1)[0xb];
      iVar4 = ((int *)param_1)[0xc];
      iVar1 = *piVar7;
      iVar2 = ((int *)piVar7)[1];
      *(undefined4 *)piVar6 = *(undefined4 *)(iVar1 + 2);
      *(undefined4 *)(piVar6 + 2) = *(undefined4 *)(iVar1 + 6);
      goto LAB_13e8_01bd;
    }
  default:
    piVar6 = FUN_1050_1856(param_1);
    break;
  case 0x21:
    plVar3 = (long *)((int *)param_1)[5];
    iVar4 = ((int *)param_1)[6];
    piVar6 = FUN_1050_1856(param_1);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      piVar7 = (int *)FUN_15c8_2326((long *)CONCAT22(iVar4,plVar3),
                                    *(undefined4 *)((int *)param_1 + 2));
LAB_13e8_02ba:
      ((int *)param_1)[0xd] = (int)(int *)piVar7;
      ((int *)param_1)[0xe] = (int)((ulong)piVar7 >> 0x10);
      return (int *)piVar7;
    }
    break;
  case 0x22:
    plVar3 = (long *)((int *)param_1)[5];
    iVar4 = ((int *)param_1)[6];
    piVar6 = FUN_1050_1856(param_1);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      piVar7 = (int *)FUN_15c8_23fa(plVar3,iVar4,*(undefined4 *)((int *)param_1 + 2));
      goto LAB_13e8_02ba;
    }
    break;
  case 0x25:
    piVar6 = FUN_1050_1856(param_1);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) {
      piVar7 = (int *)FUN_15c8_242a(*(int **)((int *)param_1 + 5));
      goto LAB_13e8_02ba;
    }
  }
  return piVar6;
}



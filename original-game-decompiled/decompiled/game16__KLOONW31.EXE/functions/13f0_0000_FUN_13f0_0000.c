
/* ==== FUN_13f0_0000 @ 13f0:0000 ==== 
 * signature: int * __stdcall16far FUN_13f0_0000(int * param_1)
 * body: 13f0:0000-13f0:001c;13f0:0078-13f0:01b2;13f0:01b4-13f0:01d4;13f0:01d6-13f0:01de;13f0:01e0-13f0:0258;13f0:025a-13f0:0292;13f0:0294-13f0:02e0;13f0:02e2-13f0:031a;13f0:031c-13f0:0330;13f0:0332-13f0:0360;13f0:0362-13f0:0376
 */

int * __stdcall16far FUN_13f0_0000(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int *piVar8;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
                    /* Segment:    127
                       Offset:     0015c500
                       Length:     0376
                       Min Alloc:  0377
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  piVar4 = (int *)param_1;
  switch(((int *)param_1)[4]) {
  case 0:
    piVar4 = (int *)FUN_15c8_66d4((int *)param_1,param_1._2_2_);
    break;
  case 1:
    ((int *)param_1)[0xd] = 0x22;
    goto LAB_13f0_036b;
  case 2:
    piVar4 = (int *)FUN_15c8_6680((int *)param_1,param_1._2_2_);
    break;
  case 3:
    piVar4 = (int *)FUN_15c8_6984(*(long **)((int *)param_1 + 5),param_1);
    break;
  case 4:
    piVar4 = (int *)FUN_15c8_68d6(*(long **)((int *)param_1 + 5),(int *)param_1,param_1._2_2_);
    break;
  default:
    piVar4 = FUN_1050_1856(param_1);
    break;
  case 10:
    piVar4 = (int *)FUN_15c8_6892(param_1);
    break;
  case 0xb:
    piVar4 = (int *)FUN_15c8_665c(param_1);
    break;
  case 0xc:
    piVar4 = (int *)FUN_15c8_68c6(param_1);
    break;
  case 0xd:
    piVar4 = (int *)FUN_15c8_65de((int)(int *)param_1,param_1._2_2_);
    break;
  case 0xe:
    piVar4 = (int *)FUN_15c8_666c(param_1);
    break;
  case 0xf:
    piVar4 = (int *)FUN_15c8_68b6(param_1);
    break;
  case 0x10:
    piVar4 = (int *)FUN_15c8_63ee((int *)param_1,param_1._2_2_);
    break;
  case 0x11:
    piVar4 = (int *)FUN_15c8_67b8((int *)param_1,param_1._2_2_);
    break;
  case 0x12:
    piVar4 = (int *)FUN_15c8_646c((undefined4 *)(int *)param_1,param_1._2_2_);
    break;
  case 0x13:
    piVar4 = (int *)FUN_15c8_65d6();
    break;
  case 0x14:
    piVar4 = (int *)FUN_15c8_65da();
    break;
  case 0x15:
    piVar4 = (int *)FUN_15c8_6872(param_1);
    break;
  case 0x16:
    piVar4 = (int *)FUN_15c8_6882(param_1);
    break;
  case 0x17:
    piVar4 = (int *)FUN_15c8_6366();
    break;
  case 0x18:
    piVar4 = (int *)FUN_15c8_636a((int *)param_1,param_1._2_2_);
    break;
  case 0x19:
    piVar4 = (int *)FUN_15c8_68a2(param_1);
    break;
  case 0x1a:
    piVar4 = (int *)FUN_15c8_6b06((undefined4 *)param_1);
    break;
  case 0x1b:
    piVar4 = (int *)FUN_15c8_6468();
    break;
  case 0x1c:
    piVar4 = (int *)FUN_15c8_68b2();
    return piVar4;
  case 0x1d:
    piVar4 = (int *)(((int *)param_1)[5] - 3U | ((int *)param_1)[6]);
    if (piVar4 != (int *)0x0) {
      ((int *)param_1 + 0xd)[0] = 0;
      ((int *)param_1 + 0xd)[1] = 0;
      return piVar4;
    }
    ((int *)param_1)[0xd] = 1;
    piVar4 = (int *)0x0;
    goto LAB_13f0_036b;
  case 0x21:
    piVar4 = FUN_1050_1856(param_1);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      piVar8 = (int *)FUN_15c8_6db6(*(int **)((int *)param_1 + 5),
                                    *(undefined4 *)((int *)param_1 + 2));
LAB_13f0_0213:
      ((int *)param_1)[0xd] = (int)(int *)piVar8;
      ((int *)param_1)[0xe] = (int)((ulong)piVar8 >> 0x10);
      return (int *)piVar8;
    }
    break;
  case 0x22:
    piVar4 = FUN_1050_1856(param_1);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      piVar8 = (int *)FUN_15c8_6f70((int)*(undefined4 *)((int *)param_1 + 5),
                                    (int)((ulong)*(undefined4 *)((int *)param_1 + 5) >> 0x10),
                                    *(undefined4 *)((int *)param_1 + 2));
      goto LAB_13f0_0213;
    }
    break;
  case 0x25:
    piVar4 = FUN_1050_1856(param_1);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) {
      piVar8 = (int *)FUN_15c8_7020((int *)*(int **)((int *)param_1 + 5),
                                    (int)((ulong)*(int **)((int *)param_1 + 5) >> 0x10),
                                    *(long *)((int *)param_1 + 2));
      goto LAB_13f0_0213;
    }
    break;
  case 0x2a:
    piVar4 = (int *)FUN_15c8_6b8c();
    return piVar4;
  case 0x2b:
    local_6 = *(undefined4 *)param_1;
    uVar1 = *(undefined4 *)((int *)param_1)[5];
    uVar2 = ((undefined4 *)((int *)param_1)[5])[1];
    local_10._0_2_ = (int)uVar2;
    local_14._0_2_ = (int)uVar1;
    local_8 = (int)local_10 - (int)local_14;
    local_10._2_2_ = (int)((ulong)uVar2 >> 0x10);
    local_14._2_2_ = (int)((ulong)uVar1 >> 0x10);
    local_a = local_10._2_2_ - local_14._2_2_;
    local_c = 0;
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    iVar6 = (int)local_6;
    cVar3 = *(char *)(iVar6 + 0x21);
    if (cVar3 == '\0') {
      iVar6 = -local_14._2_2_;
      iVar5 = -(int)local_14;
      local_14 = uVar1;
      local_10 = uVar2;
      FUN_1018_00f6(iVar5,iVar6,(int *)CONCAT22(unaff_SS,&local_14));
      uVar7 = (undefined2)((ulong)local_6 >> 0x10);
      iVar6 = (int)local_6;
      *(int *)(iVar6 + 0x26) = local_8;
      *(undefined4 *)(iVar6 + 0x10) = local_14;
      *(undefined4 *)(iVar6 + 0x14) = local_10;
      *(undefined4 *)(iVar6 + 0x18) = local_14;
      *(undefined4 *)(iVar6 + 0x1c) = local_10;
    }
    else if (cVar3 == '\x01') {
      if (local_8 < 0x1f) {
        local_8 = 0x1f;
      }
      *(int *)(iVar6 + 0x26) = local_8;
    }
    else if (cVar3 == '\x02') {
      if (local_8 < 2) {
        local_8 = 2;
      }
      *(int *)(iVar6 + 0x26) = local_8;
    }
    ((int *)param_1 + 0xd)[0] = 1;
    ((int *)param_1 + 0xd)[1] = 0;
    piVar8 = *(int **)((int *)param_1 + 2);
    *(undefined4 *)0x3602 = piVar8;
    return (int *)piVar8;
  case 0x2c:
    ((int *)param_1)[0xd] = 2;
LAB_13f0_036b:
    ((int *)param_1)[0xe] = 0;
  }
  return piVar4;
}



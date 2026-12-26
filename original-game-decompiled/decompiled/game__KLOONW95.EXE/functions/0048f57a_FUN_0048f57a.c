
/* ==== FUN_0048f57a @ 0048f57a ==== 
 * signature: undefined __stdcall FUN_0048f57a(int * param_1, short param_2, char param_3, undefined * * param_4)
 * body: 0048f57a-0048f830
 */

void FUN_0048f57a(int *param_1,short param_2,char param_3,undefined **param_4)

{
  bool bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 unaff_ESI;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined *local_1c;
  int local_18;
  short local_12;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  bVar1 = FUN_004818c9(param_1,&local_8);
  if (!bVar1) {
    return;
  }
  uVar2 = FUN_0048ff59((short)local_8);
  if ((char)uVar2 == '\0') {
    return;
  }
  uVar3 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_2);
  switch(param_2) {
  case 6:
    _memset(&local_12,0,10);
    if (param_3 == '\0') {
      FUN_00496a38((ushort)local_8,(undefined4 *)&local_12);
      FUN_0048f347(param_4,&local_12);
    }
    else {
      uVar3 = FUN_0048f4c4(param_4,&local_12);
      if ((char)uVar3 != '\0') {
        FUN_00496a6c((ushort)local_8,&local_12);
      }
    }
    break;
  case 0xf:
  case 0x10:
  case 0x14:
  case 0x15:
  case 0x27:
  case 0x28:
    uVar6 = FUN_0049722b(local_8);
    if (((char)uVar6 == '\0') &&
       (((param_2 != 0x28 && (param_2 != 0x27)) ||
        (uVar6 = FUN_0049724f(local_8), (char)uVar6 == '\0')))) {
      FUN_004816b1(0x34);
      return;
    }
    if (param_2 == 0xf) {
      FUN_0048f2b8(local_8,uVar3,param_3,(int *)param_4);
      return;
    }
  default:
    if (param_3 == '\0') {
      ppuVar7 = param_4 + 1;
      uVar6 = 0;
    }
    else {
      bVar1 = FUN_004818c9((int *)param_4,(int *)&local_1c);
      if (!bVar1) {
        return;
      }
      ppuVar7 = &local_1c;
      uVar6 = 1;
    }
    goto LAB_0048f821;
  case 0x21:
    if (param_3 == '\0') {
      FUN_004970df((ushort)local_8,&local_10);
      FUN_00479564(&local_10,param_4);
    }
    else {
      uVar3 = FUN_0047953b((int *)param_4,&local_10);
      if ((char)uVar3 != '\0') {
        FUN_00496fc6(local_8,&local_10);
      }
    }
    break;
  case 0x22:
    if (param_3 == '\0') {
      FUN_00496f24((ushort)local_8,&local_18);
      FUN_00478f26(&local_18,param_4);
    }
    else {
      uVar3 = FUN_00478efd((int *)param_4,&local_18);
      if ((char)uVar3 != '\0') {
        FUN_00496c98(local_8,&local_18);
      }
    }
    break;
  case 0x25:
    if (param_3 == '\0') {
      FUN_00497363(local_8,0,4,(double *)(param_4 + 1));
      local_c = (undefined **)FUN_004928d9(param_4[1]);
      FUN_0048be88(&local_c,param_4);
      return;
    }
    bVar1 = true;
    uVar3 = FUN_00481866((int *)param_4,(int *)&local_1c);
    if ((char)uVar3 == '\0') {
      if (*param_4 == (undefined *)0x1) {
        local_c = (undefined **)((uint)local_c & 0xffff0000);
        uVar3 = FUN_00490086((int *)param_4,FUN_00492f0a,(short *)&local_c,0x24);
        if ((char)uVar3 == '\0') {
          bVar1 = false;
        }
        else {
          local_1c = (undefined *)CONCAT22((short)local_c,local_c._2_2_);
        }
      }
      else {
        bVar1 = false;
        FUN_004816b1(0x10);
      }
    }
    if (!bVar1) {
      return;
    }
    ppuVar7 = &local_1c;
    uVar3 = 4;
    uVar6 = 1;
LAB_0048f821:
    FUN_00497363(local_8,uVar6,uVar3,(double *)ppuVar7);
    break;
  case 0x26:
    if (param_3 == '\0') {
      local_c = param_4 + 1;
      puVar5 = (undefined *)FUN_00499eff(local_8);
      *local_c = puVar5;
      if (puVar5 != (undefined *)0x0) {
        *param_4 = (undefined *)0x6;
        FUN_0048262f((int *)param_4);
      }
    }
    else {
      uVar4 = FUN_004796b1(param_4);
      if ((char)uVar4 == '\0') {
        FUN_004816b1(0xd);
      }
      else {
        FUN_00499eb2(local_8,(int *)param_4[1]);
      }
    }
  }
  return;
}



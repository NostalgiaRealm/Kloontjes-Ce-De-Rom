
/* ==== FUN_1618_7128 @ 1618:7128 ==== 
 * signature: undefined __stdcall16far FUN_1618_7128(long * param_1, char param_2, int param_3)
 * body: 1618:7128-1618:72ec
 */

void __stdcall16far FUN_1618_7128(long *param_1,char param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  int local_10;
  int local_e;
  undefined4 local_c;
  uint local_8 [3];
  
  switch(param_3) {
  case 0:
    if (param_2 == '\0') {
      iVar4 = *(int *)0xbd74;
      *(int *)((long *)param_1 + 1) = iVar4;
      *(int *)((int)(long *)param_1 + 6) = iVar4 >> 0xf;
    }
    else {
      uVar3 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_8),param_1);
      if ((char)uVar3 != '\0') {
        *(uint *)0xbd74 = local_8[0];
      }
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    local_c = (int *)CONCAT22(*(undefined2 *)0xbcf8,(int *)*(undefined2 *)0xbcf6);
    uVar6 = FUN_1088_074c(1);
    local_e = (int)uVar6 + -1;
    if ((local_e < 0) || (local_e == *(int *)0xbcfc)) {
      local_e = -1;
    }
    else {
      piVar1 = (int *)*(undefined4 *)0xbce2;
      iVar4 = *piVar1 + 0x16 + local_e * 0x16;
      local_c = (int *)CONCAT22(*(undefined2 *)(iVar4 + 0x12),(int *)*(undefined2 *)(iVar4 + 0x10));
    }
    if (param_2 == '\0') {
      puVar5 = (undefined2 *)(*local_c + (param_3 + -1) * 4);
      FUN_14f0_0a70((long *)param_1,param_1._2_2_,(undefined4 *)*puVar5,puVar5[1]);
    }
    else {
      cVar2 = FUN_1090_0366(param_1);
      if (cVar2 != '\0') {
        if (-1 < local_e) {
          local_10 = *(int *)0xbcfc;
          FUN_1058_083e(local_e);
        }
        FUN_11e0_03cc(param_1,param_3 + -1,(undefined4 *)(int *)local_c,local_c._2_2_);
        if (-1 < local_e) {
          FUN_1058_083e(local_10);
        }
      }
    }
    break;
  case 6:
  case 7:
  case 8:
    if (param_2 == '\0') {
      FUN_1240_00fe(param_1,param_3 + -6);
    }
    break;
  case 9:
  case 10:
  case 0xb:
    if (param_2 == '\0') {
      FUN_1240_0124(param_1,param_3 + -9);
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_2 == '\0') {
      FUN_1618_702c((undefined2 *)param_1,param_3 + -0xc);
    }
  }
  return;
}



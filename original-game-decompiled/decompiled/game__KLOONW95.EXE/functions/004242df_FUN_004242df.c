
/* ==== FUN_004242df @ 004242df ==== 
 * signature: uint __stdcall FUN_004242df(int param_1, int param_2)
 * body: 004242df-004244e4
 */

uint FUN_004242df(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  uint *in_EAX;
  undefined2 extraout_var;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined2 extraout_var_00;
  undefined4 *puVar7;
  undefined2 extraout_var_01;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_30 [6];
  undefined4 local_18;
  int local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  sVar3 = 0;
  cVar2 = *(char *)(param_1 + 0xa4);
  if (cVar2 == '\0') {
LAB_0042431c:
    if (*(int *)(param_1 + 8) != param_2) {
      sVar3 = 0xc9;
      goto LAB_004244d9;
    }
    if (cVar2 != '\0') {
      param_2 = FUN_004df55a(*(int *)(param_1 + 0xe),&local_c);
      sVar3 = (short)param_2;
      if (sVar3 != 0) goto LAB_004244d9;
      if (local_c < (uint *)0x64) {
        return CONCAT22((short)((uint)param_2 >> 0x10),0x1f6);
      }
    }
    param_2 = FUN_00424544(param_1,local_30);
    sVar3 = (short)param_2;
    if (sVar3 != 0) goto LAB_004244d9;
    sVar3 = FUN_00427913(param_1,&local_18,'\x01');
    param_2 = CONCAT22(extraout_var,sVar3);
    if (sVar3 != 0) goto LAB_004244d9;
    if (*(char *)(param_1 + 0xa4) != '\0') {
      piVar1 = (int *)(param_1 + 0xe);
      uVar4 = FUN_004df55a(*piVar1,&local_c);
      if ((short)uVar4 != 0) {
        return uVar4;
      }
      iVar5 = FUN_004df3eb(*piVar1);
      if (local_c < (uint *)(local_14 + iVar5)) {
        puVar6 = (uint *)FUN_004df52b(*piVar1,&local_8);
        if (((short)puVar6 == 0) && (puVar6 = local_c, local_8 == local_c)) {
          return CONCAT22((short)((uint)local_c >> 0x10),0xffd9);
        }
        return CONCAT22((short)((uint)puVar6 >> 0x10),0x1f6);
      }
    }
    sVar3 = FUN_00425b1b(param_1);
    param_2 = CONCAT22(extraout_var_00,sVar3);
    if (sVar3 != 0) goto LAB_004244d9;
    puVar7 = (undefined4 *)(param_1 + 0x12);
    *(undefined4 *)(*(int *)(param_1 + 0x16) + 8) = 1;
    FUN_00503904((uint *)*puVar7);
    FUN_0050386e((uint *)*puVar7,0x2c);
    uVar4 = FUN_005038de((uint *)*puVar7);
    *(uint *)(param_1 + 0x16) = uVar4;
    puVar7 = (undefined4 *)FUN_004259cb(param_1,0);
    *puVar7 = 0x6d6d6170;
    puVar7[1] = local_14;
    puVar7[2] = local_30[1];
    puVar7[4] = 0;
    *(undefined2 *)(puVar7 + 3) = 0;
    param_2 = FUN_00426033(param_1,0);
    sVar3 = *(short *)(param_1 + 0x80);
    if (sVar3 != 0) goto LAB_004244d9;
    local_10 = (uint *)param_2;
    FUN_00425b5e(param_1,(uint *)param_2);
    local_8 = (uint *)FUN_00502f4f(0x18,1);
    puVar7 = local_30;
    puVar9 = (undefined4 *)*local_8;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    sVar3 = FUN_00425d65(param_1,local_8);
    param_2 = CONCAT22(extraout_var_01,sVar3);
    if (sVar3 != 0) goto LAB_004244d9;
    uVar8 = FUN_0042467b(param_1,*(int *)(*(int *)(param_1 + 0x16) + 8));
    sVar3 = (short)uVar8;
    iVar5 = FUN_004259cb(param_1,2);
    *(uint **)(iVar5 + 0x10) = local_10;
    in_EAX = (uint *)FUN_004259cb(param_1,1);
    in_EAX[4] = (uint)local_8;
  }
  else if (*(short *)(param_1 + 0xa6) != 1) {
    if ((cVar2 != '\0') && (*(short *)(param_1 + 0xa6) == 5)) {
      return (uint)in_EAX & 0xffff0000;
    }
    goto LAB_0042431c;
  }
  param_2 = (int)in_EAX;
  if (*(char *)(param_1 + 0xa4) != '\0') {
    param_2 = FUN_004242aa(param_1);
    sVar3 = (short)param_2;
  }
  if (sVar3 == 0) {
    *(undefined2 *)(param_1 + 0xa6) = 5;
  }
LAB_004244d9:
  return CONCAT22((short)((uint)param_2 >> 0x10),sVar3);
}



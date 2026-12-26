
/* ==== FUN_00401d35 @ 00401d35 ==== 
 * signature: undefined __stdcall FUN_00401d35(undefined4 * param_1)
 * body: 00401d35-00401f5f
 */

void FUN_00401d35(undefined4 *param_1)

{
  undefined4 uVar1;
  short sVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  undefined1 local_23c;
  CHAR local_23b [263];
  int local_134;
  short local_130;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  uint *local_10;
  int *local_c;
  undefined1 local_5;
  
  local_c = (int *)*param_1;
  local_14 = local_c + 5;
  if (*local_14 == 0) {
    return;
  }
  puVar6 = param_1 + 1;
  uVar3 = FUN_00414d40(local_c,*puVar6,&local_134);
  if ((short)uVar3 != 0) {
    return;
  }
  if (local_130 == 4) {
    return;
  }
  sVar4 = FUN_00415007(local_c,0x10,&local_23c,0x104);
  if ((int)sVar4 < 1) {
    sVar2 = -1;
  }
  else {
    sVar2 = FUN_0046b868(local_23b,s_kMoaCfFormat_PICT_00527044);
    if (sVar2 == 0) goto LAB_00401dd3;
    sVar2 = FUN_0046b868(local_23b,s_kMoaCfFormat_BMP_00527030);
  }
  if (sVar2 != 0) {
    return;
  }
LAB_00401dd3:
  iVar5 = FUN_004bac57(&local_134);
  if ((iVar5 == 0x2e444942) || (iVar5 == 0x2e424d50)) {
    FUN_00401c7e((int)local_c,*puVar6,&local_10,&local_18,0,&local_5);
    puVar6 = thunk_FUN_00428f0f();
    if (puVar6 != (uint *)0x0) {
      if ((short)local_14[2] < 0) {
        puVar7 = *(undefined4 **)local_14[1];
        puVar8 = (undefined4 *)*puVar6;
        for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
      }
      else {
        *(short *)(*puVar6 + 4) = (short)local_14[2];
        uVar3 = *puVar6;
        uVar1 = *(undefined4 *)((int)local_14 + 0xe);
        *(undefined4 *)(uVar3 + 6) = *(undefined4 *)((int)local_14 + 10);
        *(undefined4 *)(uVar3 + 10) = uVar1;
        *(undefined4 *)(*puVar6 + 0x2a) = 0;
      }
      *(undefined4 *)*puVar6 = *(undefined4 *)*local_14;
      FUN_00431053(&local_134,(int *)puVar6,'\x01');
      *(undefined4 *)*puVar6 = 0;
      *(undefined4 *)(*puVar6 + 0x2a) = 0;
      FUN_0042a1da(puVar6);
    }
    if (local_18 != 0) {
      *(uint **)(*(int *)local_c[6] + 0x2a) = local_10;
    }
  }
  else if ((iVar5 == 0x2e504354) || (iVar5 == 0x2e504943)) {
    if (DAT_005317f8 == '\0') {
      local_18 = 0;
    }
    else {
      FUN_00401c7e((int)local_c,*puVar6,&local_1c,&local_18,0,&local_5);
    }
    FUN_004bdf25(local_14,(int *)&local_10,(undefined4 *)((int)local_c + 0x1e),'\x01','\0');
    if (local_18 != 0) {
      *(undefined4 *)(*(int *)local_c[6] + 0x2a) = local_1c;
    }
    if (local_10 != (uint *)0x0) {
      puVar9 = (ushort *)*local_10;
      iVar5 = FUN_00503542((int)local_10);
      FUN_0041068c(0,0x50494354,0,iVar5,puVar9);
      uVar3 = FUN_004381b7(&local_134,local_10);
      FUN_00440166(local_10);
      if ((short)uVar3 == 0) {
        *(byte *)(local_c + 3) = *(byte *)(local_c + 3) & 0xfb;
      }
    }
  }
  return;
}



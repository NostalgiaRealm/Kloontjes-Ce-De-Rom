
/* ==== FUN_00478b09 @ 00478b09 ==== 
 * signature: undefined __stdcall FUN_00478b09(int * param_1, short param_2, short * param_3)
 * body: 00478b09-00478bb5
 */

void FUN_00478b09(int *param_1,short param_2,short *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short local_10 [2];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 3) {
    uVar1 = FUN_00483075(2,8,(int *)local_10);
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_00478a5c(local_10[0],param_2,param_3);
      if (-1 < iVar2) {
        iVar3 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
        local_c = *(int *)(iVar3 + 0x10);
        local_8 = *(undefined4 *)(iVar3 + 0x14);
        FUN_0048262f(&local_c);
        iVar3 = *param_1 + iVar2 * 8;
        FUN_004825f0(*(int *)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18));
        iVar2 = *param_1 + iVar2 * 8;
        *(int *)(iVar2 + 0x14) = local_c;
        *(undefined4 *)(iVar2 + 0x18) = local_8;
        FUN_00482fc8(4,0);
      }
    }
  }
  else {
    FUN_004816f0(0x17);
  }
  return;
}



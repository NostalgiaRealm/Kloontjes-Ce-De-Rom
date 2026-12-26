
/* ==== FUN_15d8_763e @ 15d8:763e ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_763e(uint * param_1, long param_2, undefined4 param_3)
 * body: 15d8:763e-15d8:769c;15d8:769e-15d8:76e4;15d8:76e6-15d8:7706;15d8:7708-15d8:7756;15d8:7758-15d8:7772
 */

undefined4 __stdcall16far FUN_15d8_763e(uint *param_1,long param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  int local_12;
  undefined4 local_e;
  int local_a;
  undefined2 uStack_8;
  int *local_6;
  int iStack_4;
  
  local_e = 0;
  uVar7 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_e),param_2);
  if ((int)((ulong)uVar7 >> 0x10) != 0 || (int)uVar7 != 0) {
    uVar6 = (undefined2)((ulong)param_3 >> 0x10);
    iVar5 = (int)param_3;
    if (*(char *)(iVar5 + 0x5f2b) == '\0') {
      piVar1 = (int *)*(undefined2 *)(iVar5 + 8);
      iVar4 = *(int *)(iVar5 + 10);
    }
    else {
      piVar1 = (int *)*(undefined2 *)(iVar5 + 0xc);
      iVar4 = *(int *)(iVar5 + 0xe);
    }
    _local_6 = (int *)CONCAT22(iVar4,piVar1);
    if (*(char *)(iVar5 + 0x5f2b) == '\0') {
      local_12 = (int)param_2 * 0x18 + iVar5;
      iVar2 = local_12 + 0x90;
    }
    else {
      local_12 = (int)param_2 * 0x18 + iVar5;
      iVar2 = local_12 + 0x1020;
    }
    _local_a = CONCAT22(uVar6,local_a);
    lVar8 = FUN_1610_eff7((uint)*(undefined4 *)(iVar2 + 8),
                          (int)((ulong)*(undefined4 *)(iVar2 + 8) >> 0x10),piVar1,iVar4);
    if ((lVar8 < 0) || (((int)((ulong)lVar8 >> 0x10) == 0 && ((int)lVar8 == 0)))) {
      *(undefined4 *)param_1 = *(undefined4 *)0x7a94;
    }
    else {
      if (*(char *)(iVar5 + 0x5f2b) == '\0') {
        piVar1 = (int *)*(undefined2 *)(iVar5 + 8);
        iVar4 = *(int *)(iVar5 + 10);
      }
      else {
        piVar1 = (int *)*(undefined2 *)(iVar5 + 0xc);
        iVar4 = *(int *)(iVar5 + 0xe);
      }
      _local_6 = (int *)CONCAT22(iVar4,piVar1);
      if (*(char *)(iVar5 + 0x5f2b) == '\0') {
        local_12 = local_12 + 0x90;
      }
      else {
        local_12 = local_12 + 0x1020;
      }
      _local_a = CONCAT22(uVar6,local_12);
      FUN_1610_f2c4(param_1,0,0,(uint)*(undefined4 *)(local_12 + 8),
                    (int)((ulong)*(undefined4 *)(local_12 + 8) >> 0x10),piVar1,iVar4);
      if (*(int *)(iVar5 + 0x5f28) != 0) {
        uVar3 = FUN_10b0_0d4a(*param_1,*(int *)(iVar5 + 0x5f28),DAT_1628_2592);
        *param_1 = uVar3;
      }
    }
  }
  return local_e;
}



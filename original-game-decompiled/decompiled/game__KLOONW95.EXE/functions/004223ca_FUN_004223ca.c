
/* ==== FUN_004223ca @ 004223ca ==== 
 * signature: undefined4 __stdcall FUN_004223ca(uint * param_1, char param_2, char param_3)
 * body: 004223ca-00422532
 */

undefined4 FUN_004223ca(uint *param_1,char param_2,char param_3)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  int iVar4;
  void *_Dst;
  void *local_c;
  
  if (param_3 == '\0') {
    FUN_005038de(param_1);
    pvVar3 = (void *)*param_1;
    local_c = *(void **)((int)pvVar3 + 4);
    _Dst = pvVar3;
    if (0 < (int)local_c) {
      do {
        _Dst = (void *)((int)_Dst + 0xc);
        pvVar3 = (void *)((int)pvVar3 + 0x10);
        FID_conflict__memcpy(_Dst,pvVar3,0xc);
        local_c = (void *)((int)local_c + -1);
      } while (local_c != (void *)0x0);
    }
    FUN_00503904(param_1);
    puVar2 = FUN_0050386e(param_1,(*(int *)(*param_1 + 4) + 1) * 0xc);
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
    if (param_2 == '\0') goto LAB_00422528;
    FUN_005038de(param_1);
    FUN_0050311c((undefined4 *)(*param_1 + 0xc),&DAT_0052765c,0xc,*(int *)(*param_1 + 4) * 0xc);
    FUN_0050311c((undefined4 *)*param_1,&DAT_00527660,0xc,0xc);
  }
  else {
    if (param_2 != '\0') {
      FUN_005038de(param_1);
      FUN_0050311c((undefined4 *)*param_1,&DAT_00527660,0xc,0xc);
      FUN_0050311c((undefined4 *)(*param_1 + 0xc),&DAT_0052765c,0xc,*(int *)(*param_1 + 4) * 0xc);
      FUN_00503904(param_1);
    }
    puVar2 = FUN_0050386e(param_1,(*(int *)(*param_1 + 4) + 1) * 0x10);
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
    FUN_005038de(param_1);
    uVar1 = *param_1;
    iVar4 = *(int *)(uVar1 + 4);
    local_c = (void *)(iVar4 * 0xc + uVar1);
    pvVar3 = (void *)(iVar4 * 0x10 + uVar1);
    if (0 < iVar4) {
      do {
        FID_conflict__memcpy(pvVar3,local_c,0xc);
        local_c = (void *)((int)local_c + -0xc);
        iVar4 = iVar4 + -1;
        pvVar3 = (void *)((int)pvVar3 + -0x10);
      } while (iVar4 != 0);
    }
  }
  puVar2 = (uint *)FUN_00503904(param_1);
LAB_00422528:
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}




/* ==== FUN_0048937b @ 0048937b ==== 
 * signature: undefined __stdcall FUN_0048937b(void)
 * body: 0048937b-0048952e
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0048937b(void)

{
  undefined4 uVar1;
  void *_Dst;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined1 local_68 [64];
  int local_28;
  int local_24 [4];
  int local_14 [3];
  undefined1 *local_8;
  
  uVar1 = FUN_004ac824();
  if ((char)uVar1 == '\0') {
    iVar7 = 1;
    uVar1 = FUN_00483075(1,4,local_24);
    if ((char)uVar1 == '\0') {
      return;
    }
    uVar1 = FUN_00483075(2,8,&local_28);
    if ((char)uVar1 == '\0') {
      return;
    }
    sVar4 = (short)DAT_00534982 + -1;
    _Dst = (void *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    DAT_0053497a = DAT_0053497a + -8;
    uVar5 = DAT_00534982 & 0x80000000 | (int)sVar4;
    FID_conflict__memcpy(_Dst,(void *)((int)_Dst + 8),sVar4 * 8);
    local_14[2] = (int)sVar4;
    DAT_00534982 = uVar5;
    if (local_14[2] < 9) {
      puVar6 = (uint *)0x0;
      local_8 = local_68;
      if (0 < local_14[2]) {
        do {
          iVar2 = (iVar7 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
          uVar1 = *(undefined4 *)(iVar2 + -4);
          iVar3 = iVar7 * 8;
          iVar7 = iVar7 + 1;
          *(undefined4 *)(local_68 + iVar3 + -8) = *(undefined4 *)(iVar2 + -8);
          *(undefined4 *)(local_68 + iVar3 + -4) = uVar1;
        } while (iVar7 <= local_14[2]);
      }
    }
    else {
      puVar6 = (uint *)FUN_00502f4f(local_14[2] << 3,1);
      if (puVar6 == (uint *)0x0) {
        local_8 = (undefined1 *)0x0;
      }
      else {
        local_8 = (undefined1 *)FUN_005038de(puVar6);
        iVar7 = 1;
        if (0 < local_14[2]) {
          do {
            iVar3 = (iVar7 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
            uVar1 = *(undefined4 *)(iVar3 + -4);
            iVar2 = iVar7 + 1;
            *(undefined4 *)(local_8 + iVar7 * 8 + -8) = *(undefined4 *)(iVar3 + -8);
            *(undefined4 *)(local_8 + iVar7 * 8 + -4) = uVar1;
            iVar7 = iVar2;
          } while (iVar2 <= local_14[2]);
        }
      }
    }
    if (local_8 == (undefined1 *)0x0) {
      return;
    }
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = local_28;
    local_14[0] = 2;
    local_14[1] = 0;
    uVar5 = FUN_00499ba9(local_24[0],(int)(local_24 + 1));
    if (puVar6 != (uint *)0x0) {
      FUN_00502f5f(puVar6);
    }
    if (uVar5 == 0) {
      FUN_00482f0c(local_14);
      return;
    }
    uVar5 = FUN_0049015f(uVar5);
    sVar4 = (short)uVar5;
  }
  else {
    sVar4 = 2;
  }
  FUN_004816f0(sVar4);
  return;
}



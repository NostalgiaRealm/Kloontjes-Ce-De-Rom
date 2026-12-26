
/* ==== FUN_0048853b @ 0048853b ==== 
 * signature: undefined __stdcall FUN_0048853b(void)
 * body: 0048853b-004886b9
 */

void FUN_0048853b(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  longlong lVar6;
  short sVar7;
  byte local_120 [268];
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  sVar7 = (short)DAT_00534982;
  local_8 = CONCAT22(local_8._2_2_,1);
  if ((short)DAT_00534982 < 1) {
    FUN_004816f0(0x15);
    return;
  }
  iVar2 = (int)(short)DAT_00534982;
  piVar3 = (int *)(*DAT_00534972 + iVar2 * -8 + DAT_0053497a);
  local_10 = *piVar3;
  puVar4 = (undefined4 *)piVar3[1];
  if (DAT_00534a02 != 0) {
    return;
  }
  local_c = puVar4;
  if (local_10 != 4) {
    if (local_10 != 9) {
      if (local_10 == 6) {
        cVar1 = (**(code **)(*(int *)*puVar4 + 0x14))(puVar4,&local_14);
        if (cVar1 != '\0') {
          local_8 = FUN_004928d9(local_14);
LAB_00488663:
          FUN_00494988(0,&local_8);
          goto LAB_004886ac;
        }
LAB_004886a5:
        sVar7 = 0x13;
      }
      else {
        if (local_10 != 1) goto LAB_004886a5;
        FUN_004821a8(puVar4,local_120);
        local_8 = local_8 & 0xffff0000;
        FUN_00492f58(local_120,(short *)&local_8);
        if (0 < local_8._2_2_) goto LAB_00488663;
        sVar7 = 0x2d;
      }
      FUN_004816f0(sVar7);
      goto LAB_004886ac;
    }
    lVar6 = __ftol();
    puVar4 = (undefined4 *)lVar6;
  }
  if (puVar4 == (undefined4 *)0x0) {
    local_8 = local_8 & 0xffff;
    FUN_00494988(0,&local_8);
    goto LAB_004886ac;
  }
  local_14 = 0;
  if (sVar7 < 2) {
LAB_00488629:
    local_8 = 0;
  }
  else {
    iVar2 = *DAT_00534972 + iVar2 * -8 + DAT_0053497a;
    local_10 = *(int *)(iVar2 + 8);
    local_c = *(undefined4 **)(iVar2 + 0xc);
    if ((local_10 == 4) && (local_c == (undefined4 *)0x0)) goto LAB_00488629;
    local_8 = local_8 & 0xffff0000;
    uVar5 = FUN_004900ce(&local_10,FUN_00492f0a,(short *)&local_8,0x2d);
    if ((char)uVar5 == '\0') {
      return;
    }
  }
  FUN_00494988((short)puVar4,&local_8);
LAB_004886ac:
  FUN_00482f0c((int *)0x0);
  return;
}



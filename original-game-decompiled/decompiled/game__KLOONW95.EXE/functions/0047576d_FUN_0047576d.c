
/* ==== FUN_0047576d @ 0047576d ==== 
 * signature: undefined __stdcall FUN_0047576d(void)
 * body: 0047576d-00475861
 */

void FUN_0047576d(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float10 fVar4;
  longlong lVar5;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 *local_10;
  undefined8 local_c;
  
  piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  iVar1 = *piVar3;
  if (iVar1 != 4) {
    local_14 = *piVar3;
    local_10 = (undefined4 *)piVar3[1];
    uVar2 = FUN_0047494b((byte *)&local_14);
    piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    *piVar3 = local_14;
    piVar3[1] = (int)local_10;
    if ((char)uVar2 == '\0') {
      FUN_004816b1(8);
      return;
    }
    local_c = *(double *)*local_10;
  }
  else {
    local_c = (double)piVar3[1];
  }
  if (local_c <= 0.0) {
    local_c = 0.0;
  }
  else {
    fVar4 = (float10)FUN_0050fc70((uint)local_c,local_c._4_4_);
    local_c = (double)fVar4;
  }
  if (iVar1 != 4) {
    FUN_00481f41((uint)local_c,local_c._4_4_,&local_1c);
  }
  else {
    local_1c = 4;
    lVar5 = FUN_00474862();
    local_18 = (undefined4)lVar5;
  }
  FUN_00482f0c(&local_1c);
  return;
}



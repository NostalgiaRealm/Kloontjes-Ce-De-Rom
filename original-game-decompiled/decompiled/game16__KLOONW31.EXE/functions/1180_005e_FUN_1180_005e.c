
/* ==== FUN_1180_005e @ 1180:005e ==== 
 * signature: int __stdcall16far FUN_1180_005e(void)
 * body: 1180:005e-1180:014e
 */

int __stdcall16far FUN_1180_005e(void)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  uint in_DX;
  int iVar4;
  uint *puVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 local_18;
  int local_14 [8];
  char local_4;
  
  iVar4 = 0;
  puVar5 = (uint *)&UINT_1628_15d0;
  cVar1 = FUN_15d0_425c();
  if (cVar1 != '\0') {
    return 0;
  }
  if (-1 < *(int *)0x4632) {
    puVar5 = (uint *)0x1058;
    FUN_1058_07ee();
  }
  if (DAT_1628_2732 != 0) {
    uVar2 = FUN_1010_03a0();
    if (in_DX < DAT_1628_2732._2_2_) {
      return 0;
    }
    if (DAT_1628_2732._2_2_ < in_DX) {
      return 1;
    }
    if ((uint)DAT_1628_2732 < uVar2) {
      return 1;
    }
    return 0;
  }
  if ((DAT_1628_272e != (code *)0x0) && (DAT_1628_272a != 0)) {
    (*DAT_1628_272e)(puVar5,DAT_1628_272a);
  }
  local_18 = (undefined4 *)CONCAT22(DAT_1628_1c40,(undefined4 *)0x4660);
  local_4 = *(char *)((int)*(undefined4 *)0x4660 + 0x5f31);
  uVar3 = FUN_1180_0000((undefined4 *)local_14,CONCAT22(0x800a,unaff_SS));
  if ((char)uVar3 == '\0') goto LAB_1180_012a;
  bVar6 = false;
  if (local_14[0] == -0x8000) {
    bVar6 = true;
  }
  else {
    if (local_14[0] == 1) {
      cVar1 = *(char *)0x7858;
    }
    else {
      if (local_14[0] != 3) goto LAB_1180_0121;
      cVar1 = *(char *)((int)DAT_1628_2592 + 0x7e9);
    }
    bVar6 = cVar1 == '\0';
  }
LAB_1180_0121:
  if (bVar6) {
    iVar4 = 1;
  }
LAB_1180_012a:
  if (iVar4 != 0) {
    return iVar4;
  }
  cVar1 = *(char *)((int)*local_18 + 0x5f31);
  if (cVar1 != local_4) {
    if (cVar1 == '\0') {
      return 1;
    }
    return 0;
  }
  return 0;
}



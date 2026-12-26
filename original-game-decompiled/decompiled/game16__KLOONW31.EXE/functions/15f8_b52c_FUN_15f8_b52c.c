
/* ==== FUN_15f8_b52c @ 15f8:b52c ==== 
 * signature: undefined __stdcall16far FUN_15f8_b52c(int param_1, int param_2, uint param_3)
 * body: 15f8:b52c-15f8:b592;15f8:b594-15f8:b714
 */

void __stdcall16far FUN_15f8_b52c(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  char cVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_c;
  undefined4 local_6;
  
  if ((param_2 != 0 || param_1 != 0) && (param_3 == 0)) {
    param_3 = 1;
  }
  local_c = (undefined4 *)CONCAT22(DAT_1628_1dd0,(undefined4 *)0x4660);
  cVar2 = *(char *)((int)*(undefined4 *)0x4660 + 0x5f2b);
  if (cVar2 != '\0') {
    if ((*(uint *)((int)*local_c + 0x5f1a) == param_3) && (param_2 == 0 && param_1 == 0)) {
      return;
    }
    FUN_1530_008a();
  }
  if (param_2 == 0 && param_1 == 0) {
    FUN_15d0_d374(param_3,(int)*local_c,(int)((ulong)*local_c >> 0x10));
  }
  else {
    *(undefined1 *)0x45e6 = 1;
  }
  uVar4 = DAT_1628_1dd0;
  if (*(char *)0x4646 != '\0') {
    *(undefined1 *)0x4619 = 1;
  }
  if ((((*(char *)0x4619 != '\0') || ((int)DAT_1628_2592 != 0x467c)) ||
      (DAT_1628_2592._2_2_ != (uint *)&UINT_1628_1620)) &&
     (*(char *)((int)*local_c + 0x5f31) == '\0')) {
    FUN_11b8_065e('\0');
  }
  FUN_1078_014c('\0','\0',param_3);
  if (param_2 == 0 && param_1 == 0) {
    FUN_1070_0322(*local_c,&DAT_1620_7958,0x10);
    iVar5 = *(int *)((int)DAT_1628_2592 + 0x804);
    FUN_15d8_b4b8((long *)CONCAT13(iVar5 >> 0xf,(int3)iVar5),7);
    FUN_1018_125a();
  }
  else {
    uVar3 = *local_c;
    FUN_11b8_2124(CONCAT13((char)((ulong)uVar3 >> 0x18),
                           CONCAT12((char)((ulong)uVar3 >> 0x10),(int)uVar3 + 0x1f38)));
  }
  FUN_15c0_7f32(param_3,(undefined4 *)((int)DAT_1628_2592 + 0x1c),
                (int)((ulong)DAT_1628_2592 >> 0x10));
  *(undefined1 *)((int)DAT_1628_2592 + 0x7dd) = 1;
  FUN_1030_040e('\0');
  if (*(char *)((int)*local_c + 0x5f34) != '\0') {
    FUN_1110_08c8((int)*local_c,(int)((ulong)*local_c >> 0x10));
  }
  *(undefined1 *)((int)*local_c + 0x5f2e) = 1;
  pbVar1 = (byte *)((int)*local_c + 0x5f20);
  *pbVar1 = *pbVar1 & 0x9f;
  if (*(char *)0x45e6 == '\0') {
    iVar5 = *(int *)0x45e8;
    iVar6 = *(int *)0x45ea;
  }
  else {
    iVar5 = *(uint *)0x45e8 + 1;
    iVar6 = *(int *)0x45ea + (uint)(0xfffe < *(uint *)0x45e8);
  }
  local_6 = CONCAT22(iVar6,iVar5);
  FUN_1018_129a();
  *(undefined2 *)((int)DAT_1628_2592 + 0x8a) = 0xfffe;
  *(undefined4 *)((int)DAT_1628_2592 + 0x8e) = 0;
  *(undefined2 *)((int)DAT_1628_2592 + 0x8c) = 0;
  *(undefined1 *)((int)DAT_1628_2592 + 0x7db) = 0;
  *(undefined1 *)((int)*local_c + 0x5f33) = 0;
  if (*(long *)0x45e8 == local_6) {
    if (cVar2 == '\0') {
      FUN_1038_0120();
      return;
    }
    FUN_1530_0000();
  }
  return;
}



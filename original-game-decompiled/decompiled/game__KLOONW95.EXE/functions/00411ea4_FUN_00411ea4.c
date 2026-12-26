
/* ==== FUN_00411ea4 @ 00411ea4 ==== 
 * signature: undefined4 __stdcall FUN_00411ea4(uint param_1, int * param_2)
 * body: 00411ea4-00411f9a
 */

undefined4 FUN_00411ea4(uint param_1,int *param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort local_c [4];
  
  iVar3 = FUN_0041701e(param_1);
  if (*param_2 != 0x23f) {
    return 0x80040bbb;
  }
  if (param_2[1] != 0x249) {
    return 0x80040bbc;
  }
  puVar1 = (uint *)param_2[2];
  puVar4 = (ushort *)0x0;
  iVar5 = param_2[3];
  if (iVar5 == 0) {
    iVar5 = 5;
  }
  else if (iVar5 == 1) {
    iVar5 = 3;
  }
  else if (iVar5 == 2) {
    iVar5 = 1;
  }
  else if (iVar5 == 3) {
    iVar5 = 2;
  }
  else {
    if (iVar5 == 4) {
      return 0x800407d0;
    }
    if (iVar5 != 5) {
      return 0x80040001;
    }
    cVar2 = FUN_00411e52((undefined4 *)param_2[4],local_c);
    if (cVar2 == '\0') {
      return 0x80040001;
    }
    iVar5 = 4;
    puVar4 = local_c;
  }
  if (puVar1 == (uint *)0x0) {
    return 0x80040001;
  }
  FUN_00467bcc(param_1,puVar1,4,0,DAT_00528750,iVar5,puVar4);
  if (DAT_0052e600 == 0) {
    *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | 8;
    FUN_004172e1(param_1,0x2004);
    FUN_0043498e(param_1);
    return 0;
  }
  return 0x80040002;
}



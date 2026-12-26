
/* ==== FUN_00413949 @ 00413949 ==== 
 * signature: undefined __stdcall FUN_00413949(undefined4 * param_1)
 * body: 00413949-00413a9a
 */

void FUN_00413949(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  byte local_228 [264];
  int local_120 [70];
  short local_8;
  char local_6;
  char local_5;
  
  piVar2 = (int *)*param_1;
  puVar1 = (uint *)(piVar2 + 8);
  uVar5 = FUN_0040fc23(*puVar1,'\x0f',2);
  DAT_0052e600 = 0;
  local_8 = (short)uVar5;
  cVar3 = FUN_00413014((int)piVar2);
  if (cVar3 != '\0') {
    return;
  }
  if ((*(byte *)(piVar2 + 3) & 0x40) != 0) {
    return;
  }
  uVar5 = FUN_00414d40(piVar2,param_1[1],local_120);
  sVar4 = (short)uVar5;
  if (sVar4 == 0) {
    FUN_004b9500(local_120,local_228,0x104);
    FUN_00413763(local_120,&local_6,&local_5);
    if (local_5 == '\0') {
      FUN_0040fc47(puVar1,'\x0f',2,0);
      sVar4 = FUN_004422c1((int)piVar2,local_120);
      if (sVar4 == 0) {
        local_6 = '\x01';
      }
    }
    if (local_6 == '\0') {
      FUN_0040fc47(puVar1,'\x0f',2,1);
      sVar4 = FUN_004417e1((int)piVar2,local_120);
      if (sVar4 == 0) {
        local_5 = '\x01';
      }
    }
    else {
      FUN_004bdbe4(puVar1,5,'\x01');
    }
    if ((local_6 == '\0') && (local_5 == '\0')) {
      sVar4 = -0x2b;
      FUN_0040fc47(puVar1,'\x0f',2,(int)local_8);
    }
    if (sVar4 == 0) {
      uVar5 = FUN_0040fc23(*puVar1,'\x0f',2);
      if (uVar5 != (int)local_8) {
        FUN_004172e1(param_1[1],4);
      }
      goto LAB_00413a8d;
    }
  }
  *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x40;
  DAT_0052e600 = sVar4;
LAB_00413a8d:
  FUN_004bee62();
  return;
}



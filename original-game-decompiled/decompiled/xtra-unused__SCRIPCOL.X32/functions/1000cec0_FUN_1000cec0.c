
/* ==== FUN_1000cec0 @ 1000cec0 ==== 
 * signature: uint __cdecl FUN_1000cec0(uint param_1, int * param_2)
 * body: 1000cec0-1000d00c
 */

uint __cdecl FUN_1000cec0(uint param_1,int *param_2)

{
  uint _FileHandle;
  int *piVar1;
  byte bVar2;
  undefined3 extraout_var;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = param_2;
  _FileHandle = param_2[4];
  uVar4 = param_2[3];
  if (((uVar4 & 0x82) == 0) || ((uVar4 & 0x40) != 0)) {
    param_2[3] = uVar4 | 0x20;
    return 0xffffffff;
  }
  if ((uVar4 & 1) != 0) {
    param_2[1] = 0;
    if ((param_2[3] & 0x10U) == 0) {
      param_2[3] = param_2[3] | 0x20;
      return 0xffffffff;
    }
    *param_2 = param_2[2];
    param_2[3] = param_2[3] & 0xfffffffe;
  }
  uVar4 = param_2[3];
  uVar5 = 0;
  param_2[3] = uVar4 | 2;
  param_2[3] = uVar4 & 0xffffffef | 2;
  param_2[1] = 0;
  if ((param_2[3] & 0x10cU) == 0) {
    if ((param_2 == (int *)&DAT_10014bd0) || (param_2 == (int *)&DAT_10014bf0)) {
      bVar2 = FUN_1000ccd0(_FileHandle);
      if (CONCAT31(extraout_var,bVar2) != 0) goto LAB_1000cf44;
    }
    FUN_1000d020(piVar1);
  }
LAB_1000cf44:
  if ((piVar1[3] & 0x108U) == 0) {
    uVar4 = 1;
    uVar5 = __write(_FileHandle,&param_1,1);
  }
  else {
    uVar4 = *piVar1 - piVar1[2];
    *piVar1 = piVar1[2] + 1;
    piVar1[1] = piVar1[6] + -1;
    if ((int)uVar4 < 1) {
      puVar3 = &DAT_10014610;
      if (_FileHandle != 0xffffffff) {
        puVar3 = (undefined *)
                 (*(int *)((int)&DAT_10016c20 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 0x24);
      }
      if ((puVar3[4] & 0x20) != 0) {
        FUN_1000bff0(_FileHandle,0,2);
      }
    }
    else {
      uVar5 = __write(_FileHandle,(void *)piVar1[2],uVar4);
    }
    *(undefined1 *)piVar1[2] = (undefined1)param_1;
  }
  if (uVar5 != uVar4) {
    piVar1[3] = piVar1[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



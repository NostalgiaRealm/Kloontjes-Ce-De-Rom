
/* ==== FUN_004914e3 @ 004914e3 ==== 
 * signature: uint * __stdcall FUN_004914e3(uint * param_1)
 * body: 004914e3-004915c0
 */

uint * FUN_004914e3(uint *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char *_Str;
  size_t sVar4;
  uint uVar5;
  undefined1 local_150 [316];
  int local_14;
  undefined *local_10;
  uint *local_c;
  undefined2 local_6;
  
  sVar1 = DAT_005349bc;
  iVar3 = FUN_00495752(1);
  if (iVar3 < 1) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)iVar3 + -1;
  }
  FUN_00482bfe(sVar2);
  _Str = (char *)FUN_005038de(param_1);
  sVar4 = _strlen(_Str);
  FUN_0047070a((int)local_150,_Str,sVar4);
  FUN_0046f495((int)local_150,-1,0xc4,0,0,&local_14);
  if (local_14 != 0) {
    FUN_0048fe45((short)DAT_005295a8,local_14,0,&local_6);
    local_10 = DAT_00534a36;
    DAT_00534a36 = (undefined *)0x2;
    local_c = DAT_00534a3a;
    uVar5 = FUN_0047c0ad(&local_10);
    if ((char)uVar5 != '\0') goto LAB_004915a0;
    FUN_004825f0((int)local_10,local_c);
  }
  local_c = (uint *)0x0;
LAB_004915a0:
  FUN_00503904(param_1);
  if (-1 < sVar1) {
    FUN_00482bfe(sVar1);
  }
  return local_c;
}



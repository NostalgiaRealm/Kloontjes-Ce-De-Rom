
/* ==== FUN_004aee55 @ 004aee55 ==== 
 * signature: int __stdcall FUN_004aee55(int param_1, int * param_2)
 * body: 004aee55-004af003
 */

int FUN_004aee55(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  short local_218;
  undefined4 local_216;
  byte local_212;
  undefined1 auStack_211 [257];
  byte local_110;
  char local_10f [32];
  undefined1 local_ef;
  undefined4 local_8;
  
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,3,&local_8,4,s_Anchor_FrameStart_0052a048);
  if ((iVar2 == 0) &&
     (iVar2 = (**(code **)(*param_2 + 0x14))(param_2,9,local_10f,0x105,s_Anchor_Label_0052a038),
     iVar2 == 0)) {
    sVar3 = _strlen(local_10f);
    local_10f[sVar3 & 0xffff] = '\0';
    sVar3 = _strlen(local_10f);
    if ((ushort)sVar3 < 0x100) {
      sVar3 = _strlen(local_10f);
      local_110 = (byte)sVar3;
    }
    else {
      local_110 = 0xff;
    }
    if (local_110 == 0xff) {
      sVar3 = _strlen(local_10f);
    }
    else {
      sVar3 = (size_t)local_110;
    }
    if (0x20 < (int)sVar3) {
      local_ef = 0;
      local_110 = 0x20;
    }
    local_218 = (short)*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x28) + 8) + 1;
    local_216 = local_8;
    FUN_004b8955(&local_110,&local_212);
    if (local_110 == 0xff) {
      uVar4 = _strlen(local_10f);
    }
    else {
      uVar4 = (uint)local_110;
    }
    bVar6 = local_110 == 0xff;
    auStack_211[uVar4 & 0xffff] = 0;
    if (bVar6) {
      sVar3 = _strlen(local_10f);
      uVar1 = (ushort)sVar3;
    }
    else {
      uVar1 = (ushort)local_110;
    }
    if (uVar1 < 0x100) {
      local_212 = local_110;
      if (local_110 == 0xff) {
        sVar3 = _strlen(local_10f);
        local_212 = (byte)sVar3;
      }
    }
    else {
      local_212 = 0xff;
    }
    iVar5 = FUN_004fbaf1(*(uint **)(*(int *)(param_1 + 4) + 0x28),(undefined4 *)&local_218);
    iVar2 = 0;
    if (iVar5 == -1) {
      iVar2 = -0x7ffbfffe;
    }
  }
  return iVar2;
}



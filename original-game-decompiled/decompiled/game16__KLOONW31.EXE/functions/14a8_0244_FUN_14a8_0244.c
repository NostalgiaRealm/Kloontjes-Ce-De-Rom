
/* ==== FUN_14a8_0244 @ 14a8:0244 ==== 
 * signature: undefined __stdcall16far FUN_14a8_0244(uint param_1, int param_2, uint param_3, int param_4, undefined4 param_5)
 * body: 14a8:0244-14a8:0272;14a8:0274-14a8:0322
 */

void __stdcall16far
FUN_14a8_0244(uint param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)param_5;
  iVar5 = (int)((ulong)param_5 >> 0x10);
  if (param_4 == -9) {
    *(byte *)(iVar4 + 0x5f20) = *(byte *)(iVar4 + 0x5f20) | 0x40;
    *(undefined2 *)(iVar4 + 0x514e) = 0xfff7;
    *(undefined2 *)(iVar4 + 0x5150) = 0xffff;
    uVar1 = param_3 * 0x3c;
    iVar2 = uVar1 + param_1;
    iVar3 = ((int)uVar1 >> 0xf) + param_2 + (uint)CARRY2(uVar1,param_1);
  }
  else {
    if (param_4 == -10) {
      return;
    }
    if (param_4 == 0) {
      return;
    }
    if (((param_4 == -1) && (param_3 == 0xfffe)) || ((param_4 == -2 && (param_3 == 0xfffe)))) {
      FUN_1108_0038(-param_4);
    }
    else if ((((-3 < param_4) && (param_4 != 0)) && (param_3 != 0xfffe)) &&
            (uVar1 = FUN_1608_3fda(param_3,param_4,iVar4,iVar5), (char)uVar1 == '\0')) {
      return;
    }
    *(byte *)(iVar4 + 0x5f20) = *(byte *)(iVar4 + 0x5f20) | 0x20;
    *(int *)(iVar4 + 0x514e) = param_4;
    *(int *)(iVar4 + 0x5150) = param_4 >> 0xf;
    *(long *)(iVar4 + 0x5152) = (long)(int)param_3;
    if (DAT_1628_2722 == '\0') {
      return;
    }
    if (param_4 != -8) {
      return;
    }
    *(byte *)(iVar4 + 0x5f20) = *(byte *)(iVar4 + 0x5f20) & 0xdf;
    *(byte *)(iVar4 + 0x5f20) = *(byte *)(iVar4 + 0x5f20) | 0x40;
    *(undefined4 *)(iVar4 + 0x514e) = 0xfffffff7;
    iVar2 = param_1 + 0x1e;
    iVar3 = param_2 + (uint)(0xffe1 < param_1);
  }
  *(int *)(iVar4 + 0x5152) = iVar2;
  *(int *)(iVar4 + 0x5154) = iVar3;
  return;
}



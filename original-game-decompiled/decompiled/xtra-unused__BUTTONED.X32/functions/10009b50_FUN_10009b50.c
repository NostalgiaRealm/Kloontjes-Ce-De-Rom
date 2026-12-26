
/* ==== FUN_10009b50 @ 10009b50 ==== 
 * signature: undefined4 __cdecl FUN_10009b50(HGLOBAL param_1, int * param_2)
 * body: 10009b50-10009bca
 */

undefined4 __cdecl FUN_10009b50(HGLOBAL param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != (HGLOBAL)0x0) {
    piVar1 = GlobalLock(param_1);
    piVar4 = param_2;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar4 = piVar4 + 1;
    }
    if (*param_2 != 0xc) {
      if (param_2[5] == 0) {
        iVar3 = (uint)*(ushort *)((int)param_2 + 0xe) * param_2[1] + 0x1f;
        param_2[5] = ((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5) * param_2[2] * 4;
      }
      if (param_2[8] == 0) {
        uVar2 = FUN_10009860(param_2);
        param_2[8] = uVar2 & 0xffff;
      }
    }
    GlobalUnlock(param_1);
    return 1;
  }
  return 0;
}




/* ==== FUN_0046b116 @ 0046b116 ==== 
 * signature: ushort __stdcall FUN_0046b116(int param_1, int * param_2, short param_3)
 * body: 0046b116-0046b16f
 */

ushort FUN_0046b116(int param_1,int *param_2,short param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = FUN_0046b107(param_3);
  if ((uVar3 == 0) || (iVar4 = FUN_0046b6af(*(byte *)(*param_2 + param_1),param_3), iVar4 == 0)) {
    uVar2 = (ushort)*(byte *)(*param_2 + param_1);
    *param_2 = *param_2 + 1;
  }
  else {
    iVar4 = *param_2;
    bVar1 = *(byte *)(iVar4 + param_1);
    *param_2 = iVar4 + 1;
    uVar2 = (ushort)*(byte *)(iVar4 + 1 + param_1) + (ushort)bVar1 * 0x100;
    *param_2 = iVar4 + 2;
  }
  return uVar2;
}



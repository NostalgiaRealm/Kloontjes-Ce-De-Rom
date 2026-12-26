
/* ==== FUN_15e8_3fb0 @ 15e8:3fb0 ==== 
 * signature: uint __stdcall16far FUN_15e8_3fb0(uint param_1, uint * param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 15e8:3fb0-15e8:4044
 */

uint __stdcall16far
FUN_15e8_3fb0(uint param_1,uint *param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = FUN_1298_0040(param_1);
  if ((iVar5 != 0) && (iVar5 = FUN_12e8_015c(param_1,*(byte *)(*param_2 + param_4)), iVar5 != 0)) {
    bVar1 = *(byte *)(*param_2 + param_4);
    *(long *)param_2 = *(long *)param_2 + 1;
    uVar3 = *param_2;
    uVar4 = param_2[1];
    bVar2 = *(byte *)(uVar3 + param_4);
    *param_2 = uVar3 + 1;
    param_2[1] = uVar4 + (0xfffe < uVar3);
    return (uint)bVar1 * 0x100 + (uint)bVar2;
  }
  bVar1 = *(byte *)(param_4 + *param_2);
  *(long *)param_2 = *(long *)param_2 + 1;
  return (uint)bVar1;
}



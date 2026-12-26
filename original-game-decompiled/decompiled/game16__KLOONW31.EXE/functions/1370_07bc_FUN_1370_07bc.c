
/* ==== FUN_1370_07bc @ 1370:07bc ==== 
 * signature: undefined2 __cdecl16far FUN_1370_07bc(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1370:07bc-1370:07fc;1370:07fe-1370:080e;1370:0810-1370:0815
 */

undefined2 __cdecl16far FUN_1370_07bc(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
  iVar4 = (int)*(undefined4 *)(param_1 + 4);
  uVar1 = *(uint *)(iVar4 + 4);
  uVar3 = *(uint *)(iVar4 + 6) & 0xff;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(param_3 + 4) >> 0x10);
  iVar4 = (int)*(undefined4 *)(param_3 + 4);
  uVar2 = *(uint *)(iVar4 + 4);
  uVar5 = *(uint *)(iVar4 + 6) & 0xff;
  if ((uVar3 <= uVar5) && ((uVar3 < uVar5 || (uVar1 < uVar2)))) {
    return 0xffff;
  }
  if ((uVar5 <= uVar3) && ((uVar5 < uVar3 || (uVar2 < uVar1)))) {
    return 1;
  }
  return 0;
}



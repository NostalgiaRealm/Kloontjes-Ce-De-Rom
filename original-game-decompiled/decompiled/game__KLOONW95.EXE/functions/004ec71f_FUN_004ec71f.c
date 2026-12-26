
/* ==== FUN_004ec71f @ 004ec71f ==== 
 * signature: undefined4 __stdcall FUN_004ec71f(uint * param_1, int param_2, void * param_3, size_t param_4, undefined4 param_5)
 * body: 004ec71f-004ec78d
 */

undefined4 FUN_004ec71f(uint *param_1,int param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_c;
  undefined4 local_8;
  undefined2 uVar5;
  
  puVar1 = *(uint **)(*param_1 + 0x14);
  iVar2 = *(int *)(*puVar1 + 8);
  uVar4 = FUN_004fbc7d(puVar1,(param_4 + 7 & 0xfffffffc) + iVar2);
  uVar5 = (undefined2)((uint)uVar4 >> 0x10);
  if (DAT_0052b3c4 == 0) {
    uVar3 = *puVar1;
    *(size_t *)(uVar3 + iVar2) = param_4;
    FID_conflict__memcpy((size_t *)(uVar3 + iVar2) + 1,param_3,param_4);
    local_8 = param_5;
    local_c = iVar2;
    uVar4 = FUN_004fbb66(param_1,param_2,&local_c);
    uVar5 = (undefined2)((uint)uVar4 >> 0x10);
  }
  return CONCAT22(uVar5,DAT_0052b3c4);
}



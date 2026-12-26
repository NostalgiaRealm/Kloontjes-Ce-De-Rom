
/* ==== FUN_0045d58e @ 0045d58e ==== 
 * signature: uint * __stdcall FUN_0045d58e(undefined4 * param_1, uint param_2, int param_3)
 * body: 0045d58e-0045d5f4
 */

uint * FUN_0045d58e(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  
  puVar4 = (uint *)0x0;
  iVar1 = FUN_0045ce32(param_1,param_2,param_3);
  if (iVar1 != -1) {
    puVar4 = FUN_00425e76((int)param_1,iVar1);
    if (puVar4 != (uint *)0x0) {
      uVar2 = FUN_005038a0(puVar4);
      if (uVar2 != 0) {
        pbVar3 = (byte *)FUN_005038de(puVar4);
        FUN_0040a606(1,param_2,iVar1,uVar2,pbVar3);
        FUN_00503904(puVar4);
      }
    }
  }
  return puVar4;
}



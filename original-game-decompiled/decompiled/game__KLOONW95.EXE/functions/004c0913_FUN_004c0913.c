
/* ==== FUN_004c0913 @ 004c0913 ==== 
 * signature: undefined4 __stdcall FUN_004c0913(int * param_1)
 * body: 004c0913-004c09a4
 */

uint FUN_004c0913(int *param_1)

{
  short sVar1;
  uint in_EAX;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (DAT_0052a2a4 != (int *)0x0) {
    sVar1 = FUN_004c0465(param_1,0);
    if (sVar1 != 0) {
      uVar2 = FUN_004c09e8(param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    puVar3 = FUN_0045d862(DAT_0052a2a4,param_1,(undefined4 *)0x0,(int *)0x0,1);
    in_EAX = 0;
    if (puVar3 != (uint *)0x0) {
      uVar4 = FUN_005038de(puVar3);
      iVar5 = FUN_004c035c(uVar4,0);
      if (iVar5 == 4) {
        puVar6 = (undefined4 *)FUN_004c035c(uVar4,3);
        FUN_0050154d((byte *)s_extcast__x_0052a2ac);
        if (puVar6 != (undefined4 *)0x0) {
          FUN_0045d323(puVar6);
        }
      }
      FUN_00503904(puVar3);
      uVar2 = FUN_004c09a5(puVar3);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



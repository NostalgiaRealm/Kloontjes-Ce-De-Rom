
/* ==== FUN_1000cf20 @ 1000cf20 ==== 
 * signature: undefined4 __cdecl FUN_1000cf20(undefined4 * param_1, uint param_2, ushort * param_3)
 * body: 1000cf20-1000cfa5
 */

undefined4 __cdecl FUN_1000cf20(undefined4 *param_1,uint param_2,ushort *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort local_16;
  ushort local_14 [10];
  
  puVar2 = local_14;
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x4e);
  if (10 < uVar5) {
    puVar2 = (ushort *)FUN_100097a0(uVar5 * 2);
  }
  FUN_10007cb0((int)param_1,param_2);
  puVar1 = puVar2;
  for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar1 = local_16;
    puVar1 = puVar1 + 1;
  }
  uVar4 = FUN_1000d150(param_1,3,(ushort)param_2,param_3,uVar5,puVar2);
  if (puVar2 != local_14) {
    FUN_100097b0(puVar2);
  }
  return uVar4;
}



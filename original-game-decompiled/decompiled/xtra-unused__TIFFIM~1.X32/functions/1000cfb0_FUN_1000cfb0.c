
/* ==== FUN_1000cfb0 @ 1000cfb0 ==== 
 * signature: undefined4 __cdecl FUN_1000cfb0(undefined4 * param_1, int param_2, uint param_3, ushort * param_4)
 * body: 1000cfb0-1000d03d
 */

undefined4 __cdecl FUN_1000cfb0(undefined4 *param_1,int param_2,uint param_3,ushort *param_4)

{
  double *pdVar1;
  double *pdVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_58;
  undefined4 local_54;
  double local_50 [10];
  
  pdVar2 = local_50;
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x4e);
  if (10 < uVar5) {
    pdVar2 = (double *)FUN_100097a0(uVar5 * 8);
  }
  FUN_10007cb0((int)param_1,param_3);
  pdVar1 = pdVar2;
  for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)((int)pdVar1 + 4) = local_54;
    *(undefined4 *)pdVar1 = local_58;
    pdVar1 = pdVar1 + 1;
  }
  uVar4 = FUN_1000d3f0(param_1,param_2,(ushort)param_3,param_4,uVar5,pdVar2);
  if (pdVar2 != local_50) {
    FUN_100097b0(pdVar2);
  }
  return uVar4;
}



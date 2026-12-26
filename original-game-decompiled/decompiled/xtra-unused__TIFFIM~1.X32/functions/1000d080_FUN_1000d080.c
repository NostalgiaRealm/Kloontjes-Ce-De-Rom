
/* ==== FUN_1000d080 @ 1000d080 ==== 
 * signature: undefined4 __cdecl FUN_1000d080(undefined4 * param_1, ushort param_2, ushort * param_3, uint param_4, undefined4 * param_5)
 * body: 1000d080-1000d103
 */

undefined4 __cdecl
FUN_1000d080(undefined4 *param_1,ushort param_2,ushort *param_3,uint param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  *param_3 = param_2;
  param_3[1] = 3;
  uVar3 = 0;
  *(int *)(param_3 + 2) = 1 << (*(byte *)(param_1 + 0x10) & 0x1f);
  uVar1 = param_1[0x4b];
  if (param_4 != 0) {
    do {
      iVar2 = FUN_1000d780(param_1,param_3,(undefined4 *)*param_5);
      if (iVar2 == 0) {
        return 0;
      }
      param_5 = param_5 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_4);
  }
  *(uint *)(param_3 + 2) = *(int *)(param_3 + 2) * param_4;
  *(undefined4 *)(param_3 + 4) = uVar1;
  return 1;
}



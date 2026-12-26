
/* ==== FUN_10008430 @ 10008430 ==== 
 * signature: int __cdecl FUN_10008430(undefined4 * param_1, undefined4 param_2, uint param_3, uint param_4, uint param_5, uint param_6)
 * body: 10008430-10008498
 */

int __cdecl
FUN_10008430(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
            uint param_6)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_100089c0(param_1,1);
  if (iVar1 != 0) {
    iVar1 = FUN_10008d60(param_1,param_3,param_4,param_5,(ushort)param_6);
    if (iVar1 != 0) {
      iVar1 = -1;
      uVar2 = FUN_10008c60((int)param_1,param_3,param_4,param_5,param_6);
      iVar1 = FUN_100084a0(param_1,uVar2,param_2,iVar1);
      return iVar1;
    }
  }
  return -1;
}



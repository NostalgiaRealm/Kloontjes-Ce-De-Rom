
/* ==== FUN_0044be40 @ 0044be40 ==== 
 * signature: int __stdcall FUN_0044be40(undefined4 * param_1, undefined1 * param_2, undefined1 * param_3, int * param_4)
 * body: 0044be40-0044bf13
 */

int FUN_0044be40(undefined4 *param_1,undefined1 *param_2,undefined1 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint local_c [2];
  
  local_c[0] = 0;
  puVar3 = (uint *)0x0;
  iVar1 = (**(code **)(*param_4 + 0x14))(param_4,param_2,4,0);
  if (iVar1 == 0) {
    FUN_0041002a(param_2);
    iVar1 = (**(code **)(*param_4 + 0x14))(param_4,param_3,4,0);
    if (iVar1 == 0) {
      FUN_0041002a(param_3);
      iVar1 = (**(code **)(*param_4 + 0x14))(param_4,local_c,4,0);
      if (iVar1 == 0) {
        FUN_0041002a((undefined1 *)local_c);
        if (local_c[0] != 0) {
          puVar3 = (uint *)FUN_00502f4f(local_c[0],1);
          if (puVar3 == (uint *)0x0) {
            iVar1 = -0x7ffbfffe;
          }
          else {
            FUN_005038de(puVar3);
            iVar1 = (**(code **)(*param_4 + 0x14))(param_4,*puVar3,local_c[0],0);
            iVar2 = FUN_005038a0(puVar3);
            if (iVar2 != 0) {
              FUN_0044be0d(puVar3);
            }
            FUN_00503904(puVar3);
          }
        }
        if (iVar1 == 0) goto LAB_0044bf04;
      }
    }
  }
  FUN_00502f5f(puVar3);
  puVar3 = (uint *)0x0;
LAB_0044bf04:
  *param_1 = puVar3;
  return iVar1;
}



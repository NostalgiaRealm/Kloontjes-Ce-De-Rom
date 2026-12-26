
/* ==== FUN_10004326 @ 10004326 ==== 
 * signature: int __stdcall FUN_10004326(int * param_1)
 * body: 10004326-1000439d
 */

int FUN_10004326(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_3f0 [1000];
  int local_8;
  
  puVar1 = (uint *)(param_1 + 0x4d4);
  uVar3 = *puVar1;
  if (999 < uVar3) {
    uVar3 = 1000;
  }
  iVar2 = (**(code **)(*(int *)param_1[0x42d] + 0x14))
                    ((int *)param_1[0x42d],local_3f0,uVar3,&local_8);
  if (iVar2 == 0) {
    uVar3 = *puVar1;
    *puVar1 = uVar3 - local_8;
    if (uVar3 - local_8 != 0) {
      return 0;
    }
    iVar2 = (**(code **)(*param_1 + 0x84))(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (iVar2 == -0x7ffbed20) {
    iVar2 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  }
  return iVar2;
}



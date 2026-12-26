
/* ==== FUN_100047d0 @ 100047d0 ==== 
 * signature: undefined4 __cdecl FUN_100047d0(int param_1, int param_2, undefined4 * param_3)
 * body: 100047d0-10004878
 */

undefined4 __cdecl FUN_100047d0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x2a);
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        switch(*(undefined4 *)(param_2 + 0x14)) {
        case 0:
        case 2:
          *param_3 = 1;
          return uVar2;
        case 1:
        case 3:
          *param_3 = 2;
          return uVar2;
        default:
          return 0x800412c3;
        }
      }
      return 0x800412c3;
    }
    iVar1 = *(int *)(param_2 + 0x14);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        *param_3 = 5;
        return uVar2;
      }
      if (iVar1 != 4) {
        return 0x800412c3;
      }
    }
    *param_3 = 4;
    return uVar2;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    *param_3 = 3;
    return uVar2;
  }
  if (*(int *)(param_2 + 0x14) == 1) {
    *param_3 = 4;
    return uVar2;
  }
  return 0x800412c3;
}


